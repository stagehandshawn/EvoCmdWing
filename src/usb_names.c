// Overrides the default Teensy USB strings ("Teensyduino" / "Teensy MIDI")
// so the device shows up as "EvoCmdWing" in grandMA3 and the OS.
#include "usb_names.h"

#define MANUFACTURER_NAME     {'S','h','a','w','n','R'}
#define MANUFACTURER_NAME_LEN 6

#define PRODUCT_NAME          {'E','v','o','C','m','d','W','i','n','g'}
#define PRODUCT_NAME_LEN      10

struct usb_string_descriptor_struct usb_string_manufacturer_name = {
  2 + MANUFACTURER_NAME_LEN * 2,
  3,
  MANUFACTURER_NAME
};

struct usb_string_descriptor_struct usb_string_product_name = {
  2 + PRODUCT_NAME_LEN * 2,
  3,
  PRODUCT_NAME
};
