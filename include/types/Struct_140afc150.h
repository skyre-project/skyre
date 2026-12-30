// Struct_140afc150 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140afc150 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* attacherBody;                       // 20  // src: GUESS (confidence: medium) (stored from the attacher body of the targets)
    void* attacherCharacter;                  // 28  // src: GUESS (confidence: medium) (stored from the attacher character of the targets)
    uint16_t unk30;                           // 30
    unsigned char _pad_32[0x6];
    void* unk38;                              // 38
    int32_t unk40;                            // 40
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* attacheeBody;                       // 50  // src: GUESS (confidence: medium) (stored from the attachee body of the targets)
    void* attacheeCharacter;                  // 58  // src: GUESS (confidence: medium) (stored from the attachee character of the targets)
    uint16_t unk60;                           // 60
    unsigned char _pad_62[0x6];
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_140afc150) == 0x78, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk00) == 0x00, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk08) == 0x08, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk10) == 0x10, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk18) == 0x18, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, attacherBody) == 0x20, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, attacherCharacter) == 0x28, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk30) == 0x30, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk38) == 0x38, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk40) == 0x40, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk48) == 0x48, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, attacheeBody) == 0x50, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, attacheeCharacter) == 0x58, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk60) == 0x60, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk68) == 0x68, "Struct_140afc150 layout");
static_assert(offsetof(Struct_140afc150, unk70) == 0x70, "Struct_140afc150 layout");
