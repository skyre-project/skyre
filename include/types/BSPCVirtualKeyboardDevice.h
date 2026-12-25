// BSPCVirtualKeyboardDevice -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsinput/BSPCVirtualKeyboardDevice.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSWin32VirtualKeyboardDevice;  // classhdr: method type
struct BSPCVirtualKeyboardDevice {
    SKD_METHOD BSWin32VirtualKeyboardDevice* Construct();           // sub_140e12e10
};
