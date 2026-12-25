// Scaleform__Render__Text__GFxLineCursor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__GFxLineCursor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140e50360;  // classhdr: method type
struct Scaleform__Render__Text__GFxLineCursor {
    SKD_METHOD void* GFxLineCursor_140e472c0();         // sub_140e472c0
    SKD_METHOD float* TrackFontParams(Struct_140e50360* owner /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_140e50360

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t unk08;                          // 08
    uint64_t unk10;                          // 10
    uint64_t unk18;                          // 18
    uint32_t unk20;                          // 20
    unsigned char _pad_24[0x4];
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t unk38;                          // 38
    uint64_t unk40;                          // 40
    uint64_t unk48;                          // 48
    uint64_t unk50;                          // 50
    uint64_t unk58;                          // 58
    uint64_t unk60;                          // 60
    uint64_t unk68;                          // 68
    uint64_t unk70;                          // 70
    uint64_t unk78;                          // 78
    uint16_t unk80;                          // 80
    unsigned char _pad_82[0x6];
    uint64_t unk88;                          // 88
    uint64_t unk90;                          // 90
    uint64_t unk98;                          // 98
    uint64_t unkA0;                          // A0
    uint64_t unkA8;                          // A8
    uint64_t unkB0;                          // B0
    uint64_t unkB8;                          // B8
    uint16_t unkC0;                          // C0
    unsigned char _pad_C2[0x6];
    uint64_t unkC8;                          // C8
    uint32_t unkD0;                          // D0
    unsigned char _pad_D4[0x4];
    uint64_t unkD8;                          // D8
    uint64_t unkE0;                          // E0
    uint64_t unkE8;                          // E8
    uint32_t unkF0;                          // F0
    unsigned char _pad_F4[0x4];
    uint64_t unkF8;                          // F8
    uint32_t unk100;                         // 100
    uint16_t unk104;                         // 104
    unsigned char _pad_106[0x2];
    uint64_t unk108;                         // 108
};
static_assert(offsetof(Scaleform__Render__Text__GFxLineCursor, unk108) == 0x108, "Scaleform__Render__Text__GFxLineCursor layout");
