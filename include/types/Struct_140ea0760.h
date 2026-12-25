// Struct_140ea0760 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ea0760 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C
    int32_t unk10;                            // 10
    unsigned char _pad_14[0xC];
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x518];
    void* unk558;                             // 558
    uint32_t unk560;                          // 560
    uint32_t unk564;                          // 564
    uint32_t unk568;                          // 568
    int32_t unk56C;                           // 56C
    uint32_t unk570;                          // 570
    unsigned char _pad_574[0x4];
    void* unk578;                             // 578
    void* unk580;                             // 580
    unsigned char _pad_588[0x50];
    uint32_t unk5D8;                          // 5D8
    unsigned char _pad_5DC[0x14];
    void* unk5F0;                             // 5F0
    unsigned char _pad_5F8[0x2C];
    float unk624;                             // 624
    unsigned char _pad_628[0x58];
    uint64_t unk680;                          // 680
    unsigned char _pad_688[0x18];
    int32_t unk6A0;                           // 6A0
    int32_t unk6A4;                           // 6A4
    int32_t unk6A8;                           // 6A8
    int32_t unk6AC;                           // 6AC
    unsigned char _pad_6B0[0x310];
    int32_t unk9C0;                           // 9C0
    unsigned char _pad_9C4[0x4];
    uint64_t unk9C8;                          // 9C8
    unsigned char _pad_9D0[0x10];
    void* unk9E0;                             // 9E0
    unsigned char _pad_9E8[0x18];
    void* unkA00;                             // A00
    unsigned char _pad_A08[0x38];
    void* unkA40;                             // A40
    uint32_t unkA48;                          // A48
    unsigned char _pad_A4C[0xC];
    void* unkA58;                             // A58
    uint32_t unkA60;                          // A60
    unsigned char _pad_A64[0xC];
    int16_t unkA70;                           // A70
    int16_t unkA72;                           // A72
    unsigned char _pad_A74[0xC];
    int32_t unkA80;                           // A80
    unsigned char _pad_A84[0x18];
    uint32_t unkA9C;                          // A9C
    unsigned char _pad_AA0[0x30];
    void* unkAD0;                             // AD0
    unsigned char _pad_AD8[0xB0];
    void* unkB88;                             // B88
};

static_assert(sizeof(Struct_140ea0760) == 0xB90, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk0C) == 0x0C, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk10) == 0x10, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk20) == 0x20, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk28) == 0x28, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk38) == 0x38, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk558) == 0x558, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk560) == 0x560, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk564) == 0x564, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk568) == 0x568, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk56C) == 0x56C, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk570) == 0x570, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk578) == 0x578, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk580) == 0x580, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk5D8) == 0x5D8, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk5F0) == 0x5F0, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk624) == 0x624, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk680) == 0x680, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk6A0) == 0x6A0, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk6A4) == 0x6A4, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk6A8) == 0x6A8, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk6AC) == 0x6AC, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk9C0) == 0x9C0, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk9C8) == 0x9C8, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unk9E0) == 0x9E0, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA00) == 0xA00, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA40) == 0xA40, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA48) == 0xA48, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA58) == 0xA58, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA60) == 0xA60, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA70) == 0xA70, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA72) == 0xA72, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA80) == 0xA80, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkA9C) == 0xA9C, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkAD0) == 0xAD0, "Struct_140ea0760 layout");
static_assert(offsetof(Struct_140ea0760, unkB88) == 0xB88, "Struct_140ea0760 layout");
