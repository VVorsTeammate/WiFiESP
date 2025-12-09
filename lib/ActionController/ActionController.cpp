#include "ActionController.h"

ActionController::ActionController(){
    SPIFFS.begin(true);
    _WC = new WifiController;
    _WSC = new WebServerController;

}

void ActionController::Start(){
    _WC->PointAcces();
    _WSC->StartWebServer();
    delay(3000);
    //_WC->SetWifiname(_WSC->ReadWifiName());
    //_WC->SetWifipass(_WSC->ReadWifiPass());
    //_WC->ConnectToWifi();
}

void ActionController::Loop(){
    if (WiFi.getMode() & WIFI_AP){
        if((_WC->GetWifiname() != _WSC->ReadWifiName()) || (_WC->GetWifipass() != _WSC->ReadWifiPass())){
            _WC->SetWifiname(_WSC->ReadWifiName());
            _WC->SetWifipass(_WSC->ReadWifiPass());
            delay(500);
            _WC->ConnectToWifi();
        }
        if (WiFi.status() == WL_CONNECTED){
            Serial.println("Wifi Connected");
            _WSC->DeleteAdd();
            if(Serial2.available() == 0){
                Serial2.println(_WSC->ReadAllDevices());
                Serial.println(_WSC->ReadAllDevices());
                Serial.println("111111111111111111111111111111111111111111111111111111111111111111111111111111");
                delay(1000);
            }
            else if(Serial2.available() > 0){
                Serial.println("00000000000000000000000000000000000000000000000000000000000000000000000000000");
                SendMessage();
                delay(500);
            }
            else;// delay(2000);
        }
        else{
            Serial.println("Wifi Non Connected. Try again...");
            _WC->SetWifiname(_WSC->ReadWifiName());
            _WC->SetWifipass(_WSC->ReadWifiPass());
            delay(500);
            _WC->ConnectToWifi();
        }
        delay(100);
    }
    else{
        _WC->PointAcces();
    }
}

void ActionController::SendMessage(){
    Serial.println("SendMessage");
    _WC->_client.connect("192.168.1.100", _WC->PORT);
    delay(1000);
    if (_WC->_client.connected()){
        Serial.println("Server Connected");
        Serial2.readBytes(_buffer, _bufSize);
        size_t abc = _WC->_client.write(_buffer, _bufSize);
    }
    else{
        size_t count = 0;
        while(!(_WC->_client.connected()) && (count < 3)){
            Serial.println("Server Non Connected. Try again...");
            _WC->_client.connect("192.168.1.100", _WC->PORT);
            delay(1000);
            count++;
            if (_WC->_client.connected()){
                Serial.println("Server Connected");
                size_t abc = _WC->_client.println(Serial2.readString());
            }
        }
    }
}