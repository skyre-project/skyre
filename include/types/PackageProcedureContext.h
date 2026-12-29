// name: PackageProcedureContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140680db0
// PackageProcedureContext -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PackageProcedureContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_14071fe20;

struct PackageProcedureContext {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    Struct_14071fe20* owner;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint64_t handle;                          // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    void* target;                             // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_28[0x10F];
    uint8_t flags;                            // 137  std::uint8_t  // src: GUESS (confidence: medium) +0x137 (old: unk137)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GetSubObjectField228();        // sub_1407252a0
    SKD_METHOD float* GetFurnitureEntryPosition();                   // sub_140725330
    SKD_METHOD float GetOwnerTargetValue();             // sub_140725380
};

static_assert(sizeof(PackageProcedureContext) == 0x138, "PackageProcedureContext layout");
static_assert(offsetof(PackageProcedureContext, owner) == 0x08, "PackageProcedureContext layout");
static_assert(offsetof(PackageProcedureContext, handle) == 0x10, "PackageProcedureContext layout");
static_assert(offsetof(PackageProcedureContext, target) == 0x20, "PackageProcedureContext layout");
static_assert(offsetof(PackageProcedureContext, flags) == 0x137, "PackageProcedureContext layout");
