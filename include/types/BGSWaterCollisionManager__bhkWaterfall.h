// BGSWaterCollisionManager::bhkWaterfall -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager__bhkWaterfall.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSWaterCollisionManager__bhkWaterfall;

struct BGSWaterCollisionManager__bhkWaterfall_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
};
static_assert(sizeof(BGSWaterCollisionManager__bhkWaterfall_vtbl) == 0x68, "BGSWaterCollisionManager__bhkWaterfall vtable");

struct BGSWaterCollisionManager__bhkWaterfall {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSWaterCollisionManager__bhkWaterfall(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown

    // flat union member was: const BGSWaterCollisionManager__bhkWaterfall_vtbl* vtbl; // classhdr: vtable access

    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x16];
    void* __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_; // 20
    uint32_t unk08_28;                        // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    clib::BSTArray<void> unk10;               // 30  BSTArray<void>
    int64_t unk28;                            // 48  std::int64_t
    void* unk30;                              // 50
    void* unk38;                              // 58

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSWaterCollisionManager__bhkWaterfall* Destruct_1402f96a0(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_1402f96a0
    SKD_METHOD void ProcessCollisionEntries(float f /* src: GUESS (low) */); // sub_140526290
    SKD_METHOD void** bhkWaterfall();                   // sub_1405261e0
    SKD_METHOD BGSWaterCollisionManager__bhkWaterfall* Destruct_1402f8c18(char deleteFlags /* src: GUESS (high) */); // sub_1402f8c18
};

static_assert(sizeof(BGSWaterCollisionManager__bhkWaterfall) == 0x60, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk08) == 0x08, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_) == 0x20, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk08_28) == 0x28, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk10) == 0x30, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk28) == 0x48, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk30) == 0x50, "BGSWaterCollisionManager__bhkWaterfall layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkWaterfall, unk38) == 0x58, "BGSWaterCollisionManager__bhkWaterfall layout");
