// BSPointerHandleManagerInterface -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSPointerHandleManagerInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BSPointerHandleManagerInterface {
    SKD_METHOD unsigned* GetHandle(TESObjectREFR* obj /* src: GUESS (high) */); // sub_140240f50
};
