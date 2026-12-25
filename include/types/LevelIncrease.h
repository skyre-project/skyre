// LevelIncrease -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/LevelIncrease.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LevelIncrease {
    static SKD_METHOD char* GetEventSource();           // sub_14073b800
    SKD_METHOD void* RegisterEventSink();               // sub_14073af80
    SKD_METHOD long long ProcessEvent();                // sub_14073afb0
};
