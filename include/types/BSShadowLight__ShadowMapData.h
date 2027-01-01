// BSShadowLight__ShadowMapData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsgraphics/BSShadowLight__ShadowMapData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSShadowLight__ShadowMapData {
    __declspec(noinline) void* ShadowMapData();                   // sub_14155c6a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x40];
    unsigned long long shadowCamera;          // 40  src: GUESS (medium)
    unsigned long long accumulator;           // 48  src: GUESS (medium)
    unsigned long long unk50;                 // 50
    unsigned int unk58;                       // 58
    unsigned char planes[0x60];               // 5C  src: GUESS (medium)
    unsigned int planeMask;                   // BC  src: GUESS (low)
    unsigned int basePlaneMask;               // C0  src: GUESS (low)
    unsigned char _pad_C4[0x8];
    unsigned char unkCC[0x8];                 // CC
    unsigned char unkD4[0x8];                 // D4
    unsigned int unkDC;                       // DC
    unsigned long long unkE0;                 // E0
    unsigned short unkE8;                     // E8
};
static_assert(offsetof(BSShadowLight__ShadowMapData, unkE8) == 0xE8, "BSShadowLight__ShadowMapData layout");
