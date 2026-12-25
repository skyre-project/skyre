// LipSynchAnimDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/LipSynchAnimDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct LipSynchAnimDB {
    static SKD_METHOD void KillSDM();                   // sub_1402428a0
    static SKD_METHOD int Request(unsigned* keyIds /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */); // sub_140242910
    static SKD_METHOD int Request_140242a60(void* name /* src: GUESS (medium) (resource name appended after the "sound\" prefix) */, void* arg /* src: GUESS (low) (opaque context forwarded to the lookup) */); // sub_140242a60
};
