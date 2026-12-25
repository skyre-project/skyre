// HitCaster -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/HitCaster.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct HitCaster {
    static SKD_METHOD void* GetInstance(int singletonIndex /* src: GUESS (high) */, bool allocateIfMissing /* src: GUESS (high) */); // sub_1403ff300
};
