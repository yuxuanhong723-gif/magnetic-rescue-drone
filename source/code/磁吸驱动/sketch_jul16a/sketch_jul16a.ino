#define BLINKER_PRINT Serial
#define BLINKER_BLE

#include <Blinker.h>

// char auth[] = "ad591ab36195";
// char ssid[] = "shiwoa";//设置WiFi名称
// char pswd[] = "12345678";//设置WiFi密码

// 新建组件对象
BlinkerButton Button1("Electromagnet");
// 按下按键即会执行该函数   回调函数按键回调
void button1_callback(const String & state) {
    BLINKER_LOG("get button state: ", state);
    digitalWrite(25, !digitalRead(25));
    digitalWrite(26, !digitalRead(26));
}
void setup() {
    // 初始化串口  
    Serial.begin(115200);
    #if defined(BLINKER_PRINT)
        BLINKER_DEBUG.stream(BLINKER_PRINT);
    #endif
    pinMode(25,OUTPUT);//初始化电磁铁端口
    pinMode(26,OUTPUT);//初始化电磁铁端口
    digitalWrite(26,HIGH);
    digitalWrite(25,LOW);
    // 初始化blinker
    Blinker.begin();
    Button1.attach(button1_callback);
}

void loop() {
    Blinker.run();//运行blinker
}