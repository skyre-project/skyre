// UI_Manager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/UI_Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UI_Manager {
    SKD_METHOD char* Construct_1415f0720(int menuMode /* src: GUESS (low) */);       // sub_1415f0720

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    char* unk08;                             // 08
    void* unk10;                             // 10
    char* unk18;                             // 18
    uint64_t unk20;                          // 20
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t unk38;                          // 38
    uint64_t unk40;                          // 40
    char* unk48;                             // 48
    uint64_t unk50;                          // 50
    uint64_t unk58;                          // 58
    char* unk60;                             // 60
    char* unk68;                             // 68
    char* unk70;                             // 70
    char* unk78;                             // 78
    uint64_t unk80;                          // 80
    int32_t unk88;                           // 88
    unsigned char _pad_8C[0x4];
    uint64_t unk90;                          // 90
    uint64_t unk98;                          // 98
    uint64_t unkA0;                          // A0
    unsigned char _pad_A8[0x8];
    uint64_t unkB0;                          // B0
};
static_assert(offsetof(UI_Manager, unkB0) == 0xB0, "UI_Manager layout");
