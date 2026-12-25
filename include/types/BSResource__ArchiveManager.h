// BSResource::ArchiveManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__ArchiveManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonImplicit (the family header of BSTSingletonImplicit<BSResource::ArchiveManager>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonImplicit.h"

struct BSResource__ArchiveManager;

struct BSResource__ArchiveManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSResource__ArchiveManager_vtbl) == 0x8, "BSResource__ArchiveManager vtable");

struct BSResource__ArchiveManager : public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__ArchiveManager();       // slot 000

    // flat union member was: const BSResource__ArchiveManager_vtbl* vtbl;  // classhdr: vtable access

    uint8_t unk08[88];                        // 08  std::uint8_t [0x58]
    clib::BSTArray<void> unk60;               // 60  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140eca130();               // sub_140eca130
    SKD_METHOD BSResource__ArchiveManager* Destruct_140eca4d0(unsigned flags); // sub_140eca4d0
    static SKD_METHOD void* GetSingleton();             // sub_140ecc4e0
};

static_assert(sizeof(BSResource__ArchiveManager) == 0x78, "BSResource__ArchiveManager layout");
static_assert(offsetof(BSResource__ArchiveManager, unk08) == 0x08, "BSResource__ArchiveManager layout");
static_assert(offsetof(BSResource__ArchiveManager, unk60) == 0x60, "BSResource__ArchiveManager layout");
