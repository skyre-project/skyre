// bhkCollisionFilter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCollisionFilter/bhkCollisionFilter.cpp, src/shared/havok/bhkCollisionFilter/bhkCollisionFilter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkpCollisionFilter at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<bhkCollisionFilter,BSTSingletonSDMOpStaticBuffer>) at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionFilter=0, BSTSingletonSDM=48
// inherit.py: was __vftable_hkpCollidableCollidableFilter_ -> the vtable pointer of base hkpCollidableCollidableFilter at 10
// inherit.py: was __vftable_hkpRayCollidableFilter_ -> the vtable pointer of base hkpRayCollidableFilter at 28
// inherit.py: was __vftable_hkpRayShapeCollectionFilter_ -> the vtable pointer of base hkpRayShapeCollectionFilter at 20
// inherit.py: was __vftable_hkpShapeCollectionFilter_ -> the vtable pointer of base hkpShapeCollectionFilter at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpCollisionFilter.h"
#include "types/BSTSingletonSDM.h"

struct bhkCollisionFilter;

struct bhkCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(bhkCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(bhkCollisionFilter_vtbl) == 0x20, "bhkCollisionFilter vtable");

struct bhkCollisionFilter : public hkpCollisionFilter, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCollisionFilter();               // slot 000

    // flat union member was: const bhkCollisionFilter_vtbl* vtbl;          // classhdr: vtable access

    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t nextSystemGroup;                 // 4C  std::uint32_t
    uint32_t bipedBitfields[32];              // 50  std::uint32_t [32]
    uint32_t layerCollisionGroups[64];        // D0  std::uint32_t [64]
    uint64_t layerBitfields[64];              // 1D0  std::uint64_t [64]
    uint64_t triggerField;                    // 3D0  std::uint64_t
    uint64_t sensorField;                     // 3D8  std::uint64_t
    clib::BSFixedString collisionLayerNames[64]; // 3E0  BSFixedString [64]
    uint8_t unk5E0[256];                      // 5E0  std::uint8_t [256]
    clib::BSFixedString collisionBoneNames[32]; // 6E0  BSFixedString [32]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char* isCollisionEnabled(unsigned char* outResult /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, char* chainA /* src: GUESS (medium) */, char* chainB /* src: GUESS (medium) */, char* queryObj /* src: GUESS (medium) */, unsigned int queryId /* src: GUESS (medium) */);            // sub_14107c5a0
    SKD_METHOD unsigned char* isCollisionEnabled(unsigned char* outResult /* src: GUESS (medium) */, char* shapeInput /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, char* container /* src: GUESS (low) */, unsigned shapeKey /* src: GUESS (low) */);           // sub_14107c690
    SKD_METHOD char* isCollisionEnabled(char* result /* src: GUESS (high) */, char* rayInput /* src: GUESS (medium) */, char* collidable /* src: GUESS (medium) */);           // sub_14107c6f0
    SKD_METHOD unsigned char* isCollisionEnabled(unsigned char* result /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */, char* bodyA /* src: GUESS (medium) */, char* bodyB /* src: GUESS (medium) */, char* containerA /* src: GUESS (low) */, char* containerB /* src: GUESS (low) */, unsigned int keyA /* src: GUESS (low) */, unsigned int keyB /* src: GUESS (low) */);  // sub_14107c720
    __declspec(noinline) bhkCollisionFilter* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_14107f300
    SKD_METHOD unsigned char CompareFilterInfo(unsigned int infoA /* src: GUESS (high) */, unsigned int infoB /* src: GUESS (high) */); // sub_14107c870
    SKD_METHOD void SetLayerCollision(int a /* src: GUESS (medium) */, int b /* src: GUESS (medium) */, char set /* src: GUESS (medium) */); // sub_14107cae0
    SKD_METHOD char* isCollisionEnabled_14107c570(char* outResult /* src: GUESS (high) */, void* collidableA__p, void* collidableB__p); // sub_14107c570
    SKD_METHOD void SetLayerCollisionMask(int layer /* src: GUESS (high) */, unsigned long long mask /* src: GUESS (medium) */); // sub_14107cb70
};

static_assert(sizeof(bhkCollisionFilter) == 0x7E0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, memSizeAndFlags) == 0x08, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, referenceCount) == 0x0A, "bhkCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(bhkCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(bhkCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(bhkCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(bhkCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(bhkCollisionFilter, prepad) == 0x30, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, type) == 0x38, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, postpad) == 0x3C, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, unk48) == 0x48, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, bipedBitfields) == 0x50, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, layerCollisionGroups) == 0xD0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, layerBitfields) == 0x1D0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, triggerField) == 0x3D0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, sensorField) == 0x3D8, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, collisionLayerNames) == 0x3E0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, unk5E0) == 0x5E0, "bhkCollisionFilter layout");
static_assert(offsetof(bhkCollisionFilter, collisionBoneNames) == 0x6E0, "bhkCollisionFilter layout");
