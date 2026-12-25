// Struct_1405d8d90 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1405d8d90; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d8d90 {
    void* unk00;                              // 00
    void* next;                               // 08  // src: COMMONLIB +0x8 (old: unk08)
    void* unk10;                              // 10
    unsigned char _pad_18[0x40];
    int64_t casterObject;                     // 58  std::int64_t  // src: FO4_PDB (confidence: medium) NonActorMagicCaster::pCasterObject (old: unk58)
    int32_t blameActor;                       // 60  std::int32_t  // src: COMMONLIB +0x60 (old: unk60)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_1405d8d90) == 0x68, "Struct_1405d8d90 layout");
static_assert(offsetof(Struct_1405d8d90, unk00) == 0x00, "Struct_1405d8d90 layout");
static_assert(offsetof(Struct_1405d8d90, next) == 0x08, "Struct_1405d8d90 layout");
static_assert(offsetof(Struct_1405d8d90, unk10) == 0x10, "Struct_1405d8d90 layout");
static_assert(offsetof(Struct_1405d8d90, casterObject) == 0x58, "Struct_1405d8d90 layout");
static_assert(offsetof(Struct_1405d8d90, blameActor) == 0x60, "Struct_1405d8d90 layout");
