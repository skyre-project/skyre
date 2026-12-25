// AppResourceCaching::?A0xae50f340::CacheESMOp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AppResourceCaching___A0xae50f340__CacheESMOp.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct AppResourceCaching___A0xae50f340__CacheESMOp {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AppResourceCaching___A0xae50f340__CacheESMOp(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t fileSize;                        // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSFixedString path;                 // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    void* asyncSource;                        // 20  // src: FO4_PDB +0x20 (old: unk20)
    void* source;                             // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint64_t sourceLocation;                  // 30  std::uint64_t  // src: FO4_PDB +0x30 (old: unk30)
    uint64_t destLocation;                    // 38  std::uint64_t  // src: FO4_PDB +0x38 (old: unk38)
    uint32_t priority;                        // 40  std::uint32_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AppResourceCaching___A0xae50f340__CacheESMOp* Destruct_14063cce0(char flags /* src: GUESS (high) */); // sub_14063cce0
};

static_assert(sizeof(AppResourceCaching___A0xae50f340__CacheESMOp) == 0x48, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, _refCount) == 0x08, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, fileSize) == 0x10, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, path) == 0x18, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, asyncSource) == 0x20, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, source) == 0x28, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, sourceLocation) == 0x30, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, destLocation) == 0x38, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__CacheESMOp, priority) == 0x40, "AppResourceCaching___A0xae50f340__CacheESMOp layout");
