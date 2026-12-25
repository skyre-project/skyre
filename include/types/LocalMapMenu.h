// LocalMapMenu -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/LocalMapMenu.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LocalMapMenu {
    SKD_METHOD void ResetMarkers();                     // sub_140993880
    static SKD_METHOD void GetPinMarkerExtents(float* rightBottomNorm /* src: GUESS (medium) */, float* topLeftNorm /* src: GUESS (medium) */, float* insetBottomRight /* src: GUESS (medium) */, float* insetTopLeft /* src: GUESS (medium) */); // sub_1409946a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                             // 18
    uint32_t unk20;                          // 20
    unsigned char _pad_24[0x4];
    int64_t unk28;                           // 28
    unsigned char _pad_30[0x303A0];
    void* unk303D0;                          // 303D0
    uint32_t unk303D8;                       // 303D8
    unsigned char _pad_303DC[0x4];
    char* unk303E0;                          // 303E0
    uint64_t unk303E8;                       // 303E8
    unsigned char _pad_303F0[0xC];
    uint8_t unk303FC;                        // 303FC
};
static_assert(offsetof(LocalMapMenu, unk303FC) == 0x303FC, "LocalMapMenu layout");
