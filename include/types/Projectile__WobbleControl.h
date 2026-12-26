// Projectile__WobbleControl -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/Projectile__WobbleControl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Projectile__WobbleControl {
    SKD_METHOD char* WobbleControl(unsigned* key /* src: GUESS (medium) */); // sub_1407f72c0
    SKD_METHOD bool Update();                           // sub_1407f7360
    SKD_METHOD bool CalcWobble(float scale /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */); // sub_1407f7530

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];               // 10
    uint32_t unk20;                          // 20
    unsigned char projectileHandle[0x4];     // 24  // src: FO4_PDB (confidence: medium) (Projectile::WobbleControl::hProjectile)
    float elapsedTime;                       // 28  // src: FO4_PDB (confidence: high) WobbleControl::fElapsedTime (advanced by frame time and divided by the wobble duration)
};
static_assert(offsetof(Projectile__WobbleControl, elapsedTime) == 0x28, "Projectile__WobbleControl layout");
