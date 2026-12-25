// SkillIncrease -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/SkillIncrease.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkillIncrease {
    static SKD_METHOD char* GetEventSource();           // sub_14073b8f0
    SKD_METHOD long long UnregisterEventSink();         // sub_14073aef0
    SKD_METHOD long long SendEvent();                   // sub_14073af20
};
