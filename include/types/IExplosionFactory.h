// IExplosionFactory -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/IExplosionFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct IExplosionFactory {
    SKD_METHOD __int64 Destruct_14064b0e0(unsigned int flags /* src: GUESS (medium) */); // sub_14064b0e0
    static SKD_METHOD void UnregisterFactory(uint8_t factorySlot /* src: GUESS (medium) */); // sub_1407e35d0
};
