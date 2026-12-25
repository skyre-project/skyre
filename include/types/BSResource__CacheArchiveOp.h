// BSResource::CacheArchiveOp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CacheArchiveOp.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__CacheDrive__Op at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__CacheDrive__Op=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__CacheDrive__Op.h"

struct BSResource__CacheArchiveOp;

struct BSResource__CacheArchiveOp_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnValid;  // src: LE_MAP
    /* 002 */ void* OnInit;  // src: LE_MAP
    /* 003 */ void* OnPacketWrite;  // src: LE_MAP
    /* 004 */ void* vf4;
    /* 005 */ void* OnError;  // src: LE_MAP
};
static_assert(sizeof(BSResource__CacheArchiveOp_vtbl) == 0x30, "BSResource__CacheArchiveOp vtable");

struct BSResource__CacheArchiveOp : public BSResource__CacheDrive__Op {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CacheArchiveOp();       // slot 000
    virtual void OnValid() override;                    // slot 001  retail: sub_140ecc310
    virtual void OnInit() override;                     // slot 002  retail: sub_140ecc2f0
    virtual void OnPacketWrite() override;              // slot 003  retail: sub_140ecc300
    virtual void OnError() override;                    // slot 005  retail: sub_140ecc2e0

    // flat union member was: const BSResource__CacheArchiveOp_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_48[0x10];
    void* unk58;                              // 58

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140eca1d0();               // sub_140eca1d0
    SKD_METHOD BSResource__CacheArchiveOp* Destruct_140eca770(unsigned flags /* src: GUESS (high) */); // sub_140eca770
    SKD_METHOD void SetCachedEntry(char* stream /* src: GUESS (medium) */); // sub_140ecc310
};

static_assert(sizeof(BSResource__CacheArchiveOp) == 0x60, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, _refCount) == 0x08, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, fileSize) == 0x10, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, path) == 0x18, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, asyncSource) == 0x20, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, source) == 0x28, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, sourceLocation) == 0x30, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, destLocation) == 0x38, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, priority) == 0x40, "BSResource__CacheArchiveOp layout");
static_assert(offsetof(BSResource__CacheArchiveOp, unk58) == 0x58, "BSResource__CacheArchiveOp layout");
