// BSInputDeviceFactory -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsinput/BSInputDeviceFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSWin32KeyboardDevice;  // classhdr: method type
struct BSInputDeviceFactory {
    static SKD_METHOD BSWin32KeyboardDevice* CreateInputDevice(int aeDeviceID /* name src: FO4_PDB */); // sub_140d6eba0
};
