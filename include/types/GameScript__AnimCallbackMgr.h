// GameScript__AnimCallbackMgr -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/script/GameScript__AnimCallbackMgr.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct GameScript__AnimCallbackMgr {
    SKD_METHOD unsigned char AddLatent(unsigned* entrySrc /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* virtualMachine /* src: GUESS (low) */, unsigned frameId /* src: GUESS (low) */); // sub_1409af0d0
};
