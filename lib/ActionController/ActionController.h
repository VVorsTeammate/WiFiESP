#include <WebServerController.h>
#include <WifiController.h>


class ActionController{
private:
    WifiController* _WC;
    WebServerController* _WSC;
    void SendMessage();
    const int _bufSize = 50 * 1024;
    uint8_t _buffer[50 * 1024];
public:
    ActionController();
    void Start();
    void Loop();
};