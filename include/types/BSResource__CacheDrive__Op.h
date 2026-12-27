// BSResource::CacheDrive::Op -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CacheDrive__Op.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSResource__CacheDrive__Op;

struct BSResource__CacheDrive__Op_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnValid;  // src: LE_MAP
    /* 002 */ void* OnInit;  // src: LE_MAP
    /* 003 */ void* OnPacketWrite;  // src: LE_MAP
    /* 004 */ void* vf4;
    /* 005 */ void* OnError;  // src: LE_MAP
};
static_assert(sizeof(BSResource__CacheDrive__Op_vtbl) == 0x30, "BSResource__CacheDrive__Op vtable");

struct BSResource__CacheDrive__Op : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CacheDrive__Op();       // slot 000
    virtual void OnValid();                             // slot 001  signature unknown
    virtual void OnInit();                              // slot 002  signature unknown
    virtual void OnPacketWrite();                       // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void OnError();                             // slot 005  signature unknown

    // flat union member was: const BSResource__CacheDrive__Op_vtbl* vtbl;  // classhdr: vtable access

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
    SKD_METHOD void Destruct_14063cab0();               // sub_14063cab0
    SKD_METHOD BSResource__CacheDrive__Op* Destruct_14063ce50(unsigned int flags /* src: GUESS (high) */); // sub_14063ce50
};

static_assert(sizeof(BSResource__CacheDrive__Op) == 0x48, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, _refCount) == 0x08, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, fileSize) == 0x10, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, path) == 0x18, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, asyncSource) == 0x20, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, source) == 0x28, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, sourceLocation) == 0x30, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, destLocation) == 0x38, "BSResource__CacheDrive__Op layout");
static_assert(offsetof(BSResource__CacheDrive__Op, priority) == 0x40, "BSResource__CacheDrive__Op layout");
