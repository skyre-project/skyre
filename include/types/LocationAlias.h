// LocationAlias -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/LocationAlias.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLocAlias;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct LocationAlias {
    SKD_METHOD void ForceLocationTo(unsigned stackId /* src: GUESS (high) */, BGSLocAlias* alias /* src: GUESS (high) */, BGSLocation* location /* src: GUESS (high) */); // sub_140a16ca0
};
