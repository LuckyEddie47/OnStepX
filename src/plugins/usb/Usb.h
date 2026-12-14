// USB port switching plugin
#pragma once

#include "../../Common.h"
#include "../../lib/commands/CommandErrors.h"

  // Plugin config
  #define USB1_PIN                    33 //    OFF, n. I/O pin controlling the port state.    Option
  #define USB1_NAME           "USB1-CAM" //    "USB..", Name of the device being controlled.  Option
  #define USB1_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB1_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB2_PIN                    32 //    OFF, n. I/O pin controlling the port state.    Option
  #define USB2_NAME         "USB2-GUIDE" //    "USB..", Name of the device being controlled.  Option
  #define USB2_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB2_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB3_PIN                    27 //    OFF, n. I/O pin controlling the port state.    Option
  #define USB3_NAME               "USB3" //    "USB..", Name of the device being controlled.  Option
  #define USB3_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB3_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB4_PIN                    26 //    OFF, n. I/O pin controlling the port state.    Option
  #define USB4_NAME               "USB4" //    "USB..", Name of the device being controlled.  Option
  #define USB4_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB4_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB5_PIN                    25 //    OFF, n. I/O pin controlling the port state.    Option
  #define USB5_NAME             "USB5&6" //    "USB..", Name of the device being controlled.  Option
  #define USB5_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB5_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB6_PIN                   OFF //    OFF, n. I/O pin controlling the port state.    Option
  #define USB6_NAME               "USB6" //    "USB..", Name of the device being controlled.  Option
  #define USB6_ON_STATE              LOW //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB6_DEFAULT_STATE          ON //    OFF, ON. State to startup in.                  Option
  #define USB7_PIN                   OFF //    OFF, n. I/O pin controlling the port state.    Option
  #define USB7_NAME               "USB7" //    "USB..", Name of the device being controlled.  Option
  #define USB7_ON_STATE             HIGH //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB7_DEFAULT_STATE         OFF //    OFF, ON. State to startup in.                  Option
  #define USB8_PIN                   OFF //    OFF, n. I/O pin controlling the port state.    Option
  #define USB8_NAME               "USB8" //    "USB..", Name of the device being controlled.  Option
  #define USB8_ON_STATE             HIGH //    HIGH, LOW Port control pin ON (active) state.  Option
  #define USB8_DEFAULT_STATE         OFF //    OFF, ON. State to startup in.                  Option  Option

class Usb {
public:
  // the initialization method must be present and named: void init();
  void init();
  bool command(char *reply, char *command, char *parameter, bool *supressFrame, bool *numericReply, CommandError *commandError);
};

typedef struct Port {
   const char* name;
   int16_t pin;
   int16_t value;
   const int16_t active;
} Port;

extern Port myPort[8];
extern Usb usb;
