// BSClonePools -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/BSClonePools.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFadeNode;  // classhdr: method type
struct BSClonePools {
    SKD_METHOD void KillClones(BSFadeNode* key /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_140222340
};
