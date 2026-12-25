// ShoutAttack -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ShoutAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ShoutAttack {
    static SKD_METHOD long long* GetEventSource();      // sub_14076f240
    SKD_METHOD void* NotifyEventSource();               // sub_14073e4b0
    SKD_METHOD long long SendEvent();                   // sub_140762490
};
