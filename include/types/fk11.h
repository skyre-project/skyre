// fk11 -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSPlatform/fk11.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct fk11 {
    SKD_METHOD void* Construct_14134b500();             // sub_14134b500

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t unk08;                          // 08
    uint64_t unk10;                          // 10
    uint64_t unk18;                          // 18
    uint8_t unk20;                           // 20
    unsigned char _pad_21[0x27];
    uint64_t unk48;                          // 48
    uint64_t unk50;                          // 50
    uint64_t unk58;                          // 58
    uint64_t unk60;                          // 60
    uint64_t unk68;                          // 68
    uint64_t unk70;                          // 70
    uint8_t unk78;                           // 78
    unsigned char _pad_79[0x3F];
    uint64_t unkB8;                          // B8
    uint64_t unkC0;                          // C0
    uint64_t unkC8;                          // C8
    uint64_t unkD0;                          // D0
    uint8_t unkD8;                           // D8
    unsigned char _pad_D9[0x3FF];
    uint64_t unk4D8;                         // 4D8
    uint64_t unk4E0;                         // 4E0
    uint64_t unk4E8;                         // 4E8
    uint64_t unk4F0;                         // 4F0
    uint8_t unk4F8;                          // 4F8
    unsigned char _pad_4F9[0x67];
    uint64_t unk560;                         // 560
    uint64_t unk568;                         // 568
    uint64_t unk570;                         // 570
    uint64_t unk578;                         // 578
    uint8_t unk580;                          // 580
    unsigned char _pad_581[0xF];
    uint64_t unk590;                         // 590
    uint64_t unk598;                         // 598
    uint8_t unk5A0;                          // 5A0
    unsigned char _pad_5A1[0x7];
    uint64_t unk5A8;                         // 5A8
    uint64_t unk5B0;                         // 5B0
    uint64_t unk5B8;                         // 5B8
    uint64_t unk5C0;                         // 5C0
    uint8_t unk5C8;                          // 5C8
};
static_assert(offsetof(fk11, unk5C8) == 0x5C8, "fk11 layout");
