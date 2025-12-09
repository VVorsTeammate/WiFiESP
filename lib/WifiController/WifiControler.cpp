#include"WifiController.h"

void WifiController::PointAcces(){
    Serial.print("Setting AP (Access Point)…");
    WiFi.softAP(_ssid, _password);
    delay(2000);
    IPAddress IP = WiFi.softAPIP();
    Serial.print("AP IP address: ");
    Serial.println(IP);
}

void WifiController::ConnectToWifi(){
    Serial.println("Try Connect To Wifi... ...");
    WiFi.begin(_wifiname, _wifipass);
}

String WifiController::GetWifiname(){
    return _wifiname;
}

String WifiController::GetWifipass(){
    return _wifipass;
}

void WifiController::SetWifiname(String wifiname){
    _wifiname = wifiname;
}

void WifiController::SetWifipass(String wifipass){
    _wifipass = wifipass;
}