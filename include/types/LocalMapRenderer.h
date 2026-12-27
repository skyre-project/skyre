// LocalMapRenderer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/LocalMapRenderer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LocalMapRenderer {
    SKD_METHOD void SetupFogOfWar();                    // sub_140248b60
    SKD_METHOD char* SetTextureDimensions();            // sub_140992f30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (its address only)
    void* unk18;                             // 18
    int32_t unk20;                           // 20
    unsigned char _pad_24[0xC];
    float unk30;                             // 30
    float unk34;                             // 34
    float unk38;                             // 38
    float unk3C;                             // 3C
    unsigned char _pad_40[0x30258];
    float unk30298;                          // 30298
    float unk3029C;                          // 3029C
    float unk302A0;                          // 302A0
    float unk302A4;                          // 302A4
    float unk302A8;                          // 302A8
    float unk302AC;                          // 302AC
    unsigned char _pad_302B0[0xA8];
    char* fogOfWarOverlay;                   // 30358  // src: FO4_PDB (confidence: high) (LocalMapRenderer::spFogOfWarOverlay)
    unsigned char _pad_30360[0x40];
    unsigned char unk303A0[0x8];        // 303A0  src: SHAPE (its address only)
    unsigned char _pad_303A8[0x10];
    void* unk303B8;                          // 303B8
    int32_t unk303C0;                        // 303C0
    unsigned char _pad_303C4[0xC];
    void* unk303D0;                          // 303D0
    int32_t unk303D8;                        // 303D8
    unsigned char _pad_303DC[0xC];
    void* unk303E8;                          // 303E8
    char* unk303F0;                          // 303F0
    int32_t unk303F8;                        // 303F8
    int16_t unk303FC;                        // 303FC
    char unk303FE;                           // 303FE
};
static_assert(offsetof(LocalMapRenderer, unk303FE) == 0x303FE, "LocalMapRenderer layout");
