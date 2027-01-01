// Struct_140bcf570 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bcf570 {
    unsigned char _pad_0[0x70];
    clib::BSTScatterTable variableIndexMap;   // 70
    clib::BSTScatterTable eventIdMap;         // A0
    unsigned char _pad_D0[0x18];
    void* unkE8;                              // E8
    unsigned char _pad_F0[0x8];
    uint32_t unkF8;                           // F8
    unsigned char _pad_FC[0x64];
    uint64_t unk160;                          // 160
};

static_assert(sizeof(Struct_140bcf570) == 0x168, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, variableIndexMap.capacity) == 0x7C, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, variableIndexMap.free) == 0x80, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, variableIndexMap.sentinel) == 0x88, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, variableIndexMap.entries) == 0x98, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, eventIdMap.capacity) == 0xAC, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, eventIdMap.sentinel) == 0xB8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, eventIdMap.entries) == 0xC8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkE8) == 0xE8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkF8) == 0xF8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk160) == 0x160, "Struct_140bcf570 layout");
