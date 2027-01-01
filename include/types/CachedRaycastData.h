// CachedRaycastData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CachedRaycastData.cpp;
// keep it in step with the class file.
// REAL BASES: hkaRaycastInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaRaycastInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkaRaycastInterface.h"

struct bhkWorldM;
struct hkpRigidBody;
struct CachedRaycastData;

struct Opaque_14054af00_start__p;  // classhdr: method type
struct Opaque_14054af00_end__p;  // classhdr: method type
struct CachedRaycastData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* castRay_1;
    /* 002 */ void* castRay_2;
};
static_assert(sizeof(CachedRaycastData_vtbl) == 0x18, "CachedRaycastData vtable");

struct CachedRaycastData : public hkaRaycastInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CachedRaycastData();                // slot 000
    virtual void castRay() override;                    // slot 001  retail: sub_14054b1e0
    virtual void castRay_2() override;                  // slot 002  retail: sub_14054af00

    // flat union member was: const CachedRaycastData_vtbl* vtbl;           // classhdr: vtable access

    int32_t refrHandle;                       // 08  std::int32_t  // src: FO4_PDB (confidence: medium) CachedRaycastData::hRefr (old: unk08)
    unsigned char _pad_C[0x4];
    void* shapePhantom;                       // 10  // src: GUESS (confidence: medium) (object that castRay casts against through the shape phantom ray cast)
    hkpRigidBody* rigidBody;                  // 18  (run time: hkpRigidBody)  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    bhkWorldM* world;                         // 20  (run time: bhkWorldM)  // src: FO4_PDB (confidence: high) CachedRaycastData::pWorld (cleared first, then set from GetWorldImpl in ExtractCastInfo)
    uint32_t group;                           // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    int8_t useWorldRaycast;                   // 2C  std::int8_t  // src: FO4_PDB (confidence: medium) CachedRaycastData::bUseWorldRaycast (old: unk2C)
    uint8_t unk2D;                            // 2D  std::uint8_t
    unsigned char _pad_2E[0x2];
    bool unk30;                               // 30
    unsigned char _pad_31[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool* castRay(bool* outHit /* src: GUESS (medium) */, Opaque_14054af00_start__p* start__p, Opaque_14054af00_end__p* end__p, float* outHitFraction /* src: GUESS (medium) */, float* outNormal /* src: GUESS (medium) */); // sub_14054af00
    SKD_METHOD __int64 castRay(__int64 retval /* src: GUESS (medium) */, __int64 value3 /* src: GUESS (low) */, __int64 value4 /* src: GUESS (low) */, __int64 unused /* src: GUESS (high) */, __int64 value6 /* src: GUESS (low) */, __int64 value7 /* src: GUESS (low) */);       // sub_14054b1e0
    SKD_METHOD void ExtractCastInfo(unsigned* refHandle /* src: GUESS (high) passed to ref resolver */); // sub_14054b280
    __declspec(noinline) CachedRaycastData* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 gates the free, bit 2 picks the allocator) */);       // sub_14054c2e0
};

static_assert(sizeof(CachedRaycastData) == 0x38, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, refrHandle) == 0x08, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, shapePhantom) == 0x10, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, rigidBody) == 0x18, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, world) == 0x20, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, group) == 0x28, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, useWorldRaycast) == 0x2C, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, unk2D) == 0x2D, "CachedRaycastData layout");
static_assert(offsetof(CachedRaycastData, unk30) == 0x30, "CachedRaycastData layout");
