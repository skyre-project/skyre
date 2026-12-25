// BSIFootIkRaycastInterfaceDB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIFootIkRaycastInterfaceDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIFootIkRaycastInterfaceDB;

struct BSIFootIkRaycastInterfaceDB_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* RequestImpl;  // src: LE_MAP
    /* 002 */ void* GetPhysicsToAnimConversionImpl;  // src: LE_MAP
};
static_assert(sizeof(BSIFootIkRaycastInterfaceDB_vtbl) == 0x18, "BSIFootIkRaycastInterfaceDB vtable");

struct BSIFootIkRaycastInterfaceDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIFootIkRaycastInterfaceDB();      // slot 000
    virtual void RequestImpl();                         // slot 001  signature unknown
    virtual void GetPhysicsToAnimConversionImpl();      // slot 002  signature unknown

    // flat union member was: const BSIFootIkRaycastInterfaceDB_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[16];                        // 08  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    unsigned char _pad_18[0x4];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIFootIkRaycastInterfaceDB* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14054c2b0
};

static_assert(sizeof(BSIFootIkRaycastInterfaceDB) == 0x40, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk08) == 0x08, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk1C) == 0x1C, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk20) == 0x20, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk24) == 0x24, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk28) == 0x28, "BSIFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BSIFootIkRaycastInterfaceDB, unk38) == 0x38, "BSIFootIkRaycastInterfaceDB layout");
