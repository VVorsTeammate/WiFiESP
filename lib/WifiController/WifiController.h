#include <string>
#include <WiFi.h>
#include <WiFiClient.h>

class WifiController{
private:
  const char* _ssid = "111";
  const char* _password = "123456789";
  String _wifiname;
  String _wifipass;

public:
  WiFiClient _client;
  const uint16_t PORT = 12576;
  WifiController(){};
  void PointAcces();
  void ConnectToWifi();
  String GetWifiname();
  String GetWifipass();
  void SetWifiname(String wifiname);
  void SetWifipass(String wifipass);
};