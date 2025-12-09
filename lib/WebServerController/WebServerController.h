#include <DeviceController.h>
#include <ESPAsyncWebServer.h>
#include <SPIFFS.h>
   
class WebServerController : public DeviceController{
private:
    void AppendAll(String stringApAll);
    void Delete(String yourInputString, String yourInputString1);
    uint8_t* MACadd(String mac);

public:
    WebServerController();
    void StartWebServer();
    void DeleteAdd();
    String ReadWifiPass();
    String ReadWifiName();
    String ReadAllDevices();
};