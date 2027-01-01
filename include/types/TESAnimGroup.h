// TESAnimGroup -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAnimGroup.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct TESAnimGroup;

struct TESAnimGroup_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESAnimGroup* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESAnimGroup* self);
};
static_assert(sizeof(TESAnimGroup_vtbl) == 0x10, "TESAnimGroup vtable");

struct TESAnimGroup : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAnimGroup();                     // slot 000

    // flat union member was: const TESAnimGroup_vtbl* vtbl;                // classhdr: vtable access

    uint8_t sectionPriority[8];               // 10  std::uint8_t [8]  // src: FNV_XBOX_PDB
    uint16_t type;                            // 18  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1A[0x2];
    uint32_t frameCount;                      // 1C  std::uint32_t  // src: FNV_XBOX_PDB
    void* times;                              // 20  // src: FNV_XBOX_PDB
    clib::NiPoint3 speed;                     // 28  NiPoint3  // src: FNV_XBOX_PDB
    int8_t morphKey;                          // 34  std::int8_t  // src: FNV_XBOX_PDB
    uint8_t blendFrames;                      // 35  std::uint8_t  // src: FNV_XBOX_PDB
    uint8_t blendInFrames;                    // 36  std::uint8_t  // src: FNV_XBOX_PDB
    uint8_t blendOutFrames;                   // 37  std::uint8_t  // src: FNV_XBOX_PDB
    uint8_t decal;                            // 38  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_39[0x7];
    void* parentName;                         // 40  // src: FNV_XBOX_PDB
    uint32_t soundCount;                      // 48  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_4C[0x4];
    void* sounds;                             // 50  GROUP_SOUND*  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1403b0860
    SKD_METHOD TESAnimGroup* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403b2430
    __declspec(noinline) TESAnimGroup* Construct_1403b07c0(unsigned int animGroupId /* src: GUESS (medium) */); // sub_1403b07c0
};

static_assert(sizeof(TESAnimGroup) == 0x58, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, _refCount) == 0x08, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, unk0C) == 0x0C, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, sectionPriority) == 0x10, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, type) == 0x18, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, frameCount) == 0x1C, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, times) == 0x20, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, speed) == 0x28, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, morphKey) == 0x34, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, blendFrames) == 0x35, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, blendInFrames) == 0x36, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, blendOutFrames) == 0x37, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, decal) == 0x38, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, parentName) == 0x40, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, soundCount) == 0x48, "TESAnimGroup layout");
static_assert(offsetof(TESAnimGroup, sounds) == 0x50, "TESAnimGroup layout");
