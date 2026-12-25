// UIManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/UIManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UIManager {
    SKD_METHOD long long Construct_141169070();         // sub_141169070
    static SKD_METHOD long long Refresh();              // sub_1415f02b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];               // 08
    unsigned char unk18[0x8];                // 18
    unsigned char unk20[0x10];               // 20
    unsigned char unk30[0x8];                // 30
    unsigned char unk38[0x10];               // 38
    unsigned char unk48[0x8];                // 48
    int64_t unk50;                           // 50
    uint8_t unk58;                           // 58
    unsigned char _pad_59[0x7];
    unsigned char unk60[0x10];               // 60
    unsigned char unk70[0x8];                // 70
    unsigned char unk78[0x10];               // 78
    unsigned char unk88[0x8];                // 88
    unsigned char unk90[0x10];               // 90
    unsigned char unkA0[0x8];                // A0
    int64_t unkA8;                           // A8
    uint8_t unkB0;                           // B0
    unsigned char _pad_B1[0x7];
    unsigned char unkB8[0x10];               // B8
    unsigned char unkC8[0x8];                // C8
    unsigned char unkD0[0x10];               // D0
    unsigned char unkE0[0x8];                // E0
    unsigned char unkE8[0x10];               // E8
    unsigned char unkF8[0x8];                // F8
    int64_t unk100;                          // 100
    uint8_t unk108;                          // 108
    unsigned char _pad_109[0x7];
    unsigned char unk110[0x10];              // 110
    unsigned char unk120[0x1C];              // 120
    int32_t unk13C;                          // 13C
    void* unk140;                            // 140
    unsigned char _pad_148[0x8];
    int64_t unk150;                          // 150
    int64_t unk158;                          // 158
    int64_t unk160;                          // 160
    int64_t unk168;                          // 168
    int64_t unk170;                          // 170
    unsigned char _pad_178[0x4];
    uint8_t unk17C;                          // 17C
    unsigned char _pad_17D[0x3];
    int64_t unk180;                          // 180
    unsigned char _pad_188[0x1C];
    int32_t unk1A4;                          // 1A4
    unsigned char _pad_1A8[0x10];
    uint16_t unk1B8;                         // 1B8
    unsigned char _pad_1BA[0x6];
    uint16_t unk1C0;                         // 1C0
};
static_assert(offsetof(UIManager, unk1C0) == 0x1C0, "UIManager layout");
