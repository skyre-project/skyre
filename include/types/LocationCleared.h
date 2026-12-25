// LocationCleared -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/LocationCleared.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LocationCleared {
    static SKD_METHOD char* GetEventSource();           // sub_14029d2a0
    SKD_METHOD void SendEvent();                        // sub_1402980c0
};
