// SoulsTrapped -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/SoulsTrapped.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;
// a namespace in the original
struct MiscStatIncrementer;  // classhdr: method type
struct SoulsTrapped {
    static SKD_METHOD long long UnregisterSink(Actor* self);              // sub_1406d3bf0
    static SKD_METHOD void* RegisterSink(MiscStatIncrementer* apSink /* name src: FO4_PDB */); // sub_1406d3bc0
    static SKD_METHOD void NotifyOfSoulTrapped(void* soulsTrapped__p, void* target__p); // sub_1406da250
    static SKD_METHOD void* GetEventSource();           // sub_1406db5e0
};
