// BGSWaterCollisionManager::bhkPlaceableWater -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager__bhkPlaceableWater.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSWaterCollisionManager__bhkPlaceableWater;

struct Opaque_140525e50_origin;  // classhdr: method type
struct Struct_140525e50;  // classhdr: method type
struct BGSWaterCollisionManager__bhkPlaceableWater_vtbl {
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
    /* 00D */ void* castRayWithCollector;  // src: LE_MAP
};
static_assert(sizeof(BGSWaterCollisionManager__bhkPlaceableWater_vtbl) == 0x70, "BGSWaterCollisionManager__bhkPlaceableWater vtable");

struct BGSWaterCollisionManager__bhkPlaceableWater {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSWaterCollisionManager__bhkPlaceableWater(); // slot 000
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
    virtual void castRayWithCollector();                // slot 00D  signature unknown

    // flat union member was: const BGSWaterCollisionManager__bhkPlaceableWater_vtbl* vtbl; // classhdr: vtable access

    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x16];
    void* __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_; // 20
    uint32_t unk08_28;                        // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    clib::BSTArray<void> unk10;               // 30  BSTArray<void>
    int64_t unk28;                            // 48  std::int64_t
    void* unk30;                              // 50
    void* unk38;                              // 58
    void* rigidBody;                          // 60  // src: GUESS (confidence: medium) (the surface height is read from its transform)
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t pad6C;                           // 6C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSWaterCollisionManager__bhkPlaceableWater* Destruct_1402f9440(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_1402f9440
    SKD_METHOD void CastRayAndVisitHit(Opaque_140525e50_origin* origin /* src: GUESS (low) */, Struct_140525e50* ctx /* src: GUESS (low) */, void* visitor /* src: GUESS (medium) */); // sub_140525e50
    SKD_METHOD float GetWaterCollisionFloat();          // sub_140525f40
    SKD_METHOD void ProcessCollisionEntries();          // sub_140525fa0
    SKD_METHOD void Update(float timeStep /* src: GUESS (medium) */); // sub_140526190
    SKD_METHOD BGSWaterCollisionManager__bhkPlaceableWater* sub_1402f8c0c(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1402f8c0c
};

static_assert(sizeof(BGSWaterCollisionManager__bhkPlaceableWater) == 0x70, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk08) == 0x08, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_) == 0x20, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk08_28) == 0x28, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk10) == 0x30, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk28) == 0x48, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk30) == 0x50, "BGSWaterCollisionManager__bhkPlaceableWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkPlaceableWater, unk38) == 0x58, "BGSWaterCollisionManager__bhkPlaceableWater layout");
