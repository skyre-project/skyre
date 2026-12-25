// CriticalHit -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/CriticalHit.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CriticalHit {
    static SKD_METHOD void* GetEventSource();           // sub_1406d1750
    SKD_METHOD long long SendEvent();                   // sub_1406c7bf0
    SKD_METHOD long long ProcessEvent();                // sub_1406c7c20
    SKD_METHOD void SendEvent_1406d02a0(void* param2__p, char flag /* src: GUESS (low) */); // sub_1406d02a0
};
