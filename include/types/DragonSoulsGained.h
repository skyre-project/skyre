// DragonSoulsGained -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/DragonSoulsGained.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DragonSoulsGained {
    static SKD_METHOD char* GetEventSource();           // sub_1406c7680
    SKD_METHOD long long RegisterEventSink();           // sub_1406c4490
    SKD_METHOD long long ProcessEvent();                // sub_1406c44c0
};
