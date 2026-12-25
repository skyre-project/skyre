// SpellsLearned -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/SpellsLearned.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Actor;  // classhdr: method type
struct SpellsLearned {
    static SKD_METHOD void* RegisterSink(Actor* apSink /* name src: FO4_PDB */); // sub_1406d3c20
    static SKD_METHOD __int64 UnregisterSink(Actor* self /* src: GUESS (low) */); // sub_1406d3c50
    static SKD_METHOD void* GetEventSource();           // sub_1406db6d0
};
