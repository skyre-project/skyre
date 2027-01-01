// NiSphereBV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiSphereBV/NiSphereBV.cpp;
// keep it in step with the class file.
// REAL BASES: NiBoundingVolume at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBoundingVolume=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBoundingVolume.h"

struct NiSphereBV;

struct NiStream;  // classhdr: method type
struct NiBoundingVolume;  // classhdr: method type
struct NiSphereBV_vtbl {
    /* 000 */ void* LoadBinary;  // src: FO4_PDB
    /* 001 */ void* SaveBinary;  // src: FO4_PDB
    /* 002 */ void* vf2;
    /* 003 */ void* Type;  // src: FO4_PDB
    /* 004 */ void* WhichObjectIntersect;  // src: FO4_PDB
    /* 005 */ void* UpdateWorldData;  // src: FO4_PDB
    /* 006 */ void* Create;  // src: FO4_PDB
    /* 007 */ void* Clone;  // src: FO4_PDB
    /* 008 */ void* Copy;  // src: FO4_PDB
    /* 009 */ void* operator__;  // src: FO4_PDB
    /* 00A */ void* operator___A;  // src: FO4_PDB
};
static_assert(sizeof(NiSphereBV_vtbl) == 0x58, "NiSphereBV vtable");

struct NiSphereBV : public NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSphereBV();                       // slot 000
    virtual void SaveBinary() override;                 // slot 001  retail: sub_140f3be80
    virtual void vf2() override;                        // slot 002  retail: sub_140f3d210
    virtual void Type() override;                       // slot 003  retail: sub_140f3d2f0
    virtual void UpdateWorldData() override;            // slot 005  retail: sub_140f3c0c0
    virtual void Create() override;                     // slot 006  retail: sub_140f3d240
    virtual void Clone() override;                      // slot 007  retail: sub_140f3c1c0
    virtual void Copy() override;                       // slot 008  retail: sub_140f3c1a0
    virtual void operator__() override;                 // slot 009  retail: sub_140f3c270
    virtual void operator___A() override;               // slot 00A  retail: sub_140f3c2c0

    // flat union member was: const NiSphereBV_vtbl* vtbl;                  // classhdr: vtable access

    float sphereCenterX;                      // 08  // src: GAMEBRYO_SRC +0x8 (old: unk08)
    uint32_t sphereCenterY;                   // 0C  std::uint32_t  // src: GAMEBRYO_SRC +0xC (old: unk0C)
    uint32_t sphereCenterZ;                   // 10  std::uint32_t  // src: GAMEBRYO_SRC +0x10 (old: unk10)
    uint32_t sphereRadius;                    // 14  std::uint32_t  // src: GAMEBRYO_SRC +0x14 (old: unk14)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(NiStream* kStream /* name src: FO4_PDB */); // sub_140f3be40
    SKD_METHOD void SaveBinary_140f3be80(NiStream* kStream /* name src: FO4_PDB */); // sub_140f3be80
    __declspec(noinline) NiSphereBV* Clone_140f3c1c0();           // sub_140f3c1c0
    SKD_METHOD bool operator==(NiBoundingVolume* kABV /* src: FO4_PDB */ /* name src: FO4_PDB */);    // sub_140f3c270
    SKD_METHOD bool operator!=(void* other /* src: GUESS (medium) */); // sub_140f3c2c0
    SKD_METHOD NiSphereBV* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f3d210
    __declspec(noinline) NiSphereBV* Create_140f3d240();          // sub_140f3d240
    static __declspec(noinline) NiSphereBV* CreateFromStream(void* kStream__p); // sub_140f3bd60
    static SKD_METHOD NiSphereBV* ConvertLozengeToSphereBoundingVolume(NiStream* self); // sub_140f3bf20
    SKD_METHOD void UpdateWorldData_140f3c0c0(void* model__p, const clib::NiTransform* world /* src: GUESS (high) */); // sub_140f3c0c0
    static SKD_METHOD bool SphereSphereTestIntersect(float fTime /* name src: FO4_PDB */, float* kABV0 /* name src: FO4_PDB */, float* kV0 /* name src: FO4_PDB */, float* kABV1 /* name src: FO4_PDB */, float* kV1 /* name src: FO4_PDB */); // sub_140f3c2e0
    static SKD_METHOD bool SphereTriTestIntersect(float dt /* src: GUESS (medium) */, clib::BSTArray<void>* sphere /* src: GUESS (medium) */, float* posA /* src: GUESS (low) */, float* triV0 /* src: GUESS (medium) */, float* triV1 /* src: GUESS (medium) */, float* triV2 /* src: GUESS (medium) */, float* posB /* src: GUESS (low) */); // sub_140f3c440
    static SKD_METHOD unsigned int SphereSphereFindIntersect(float timeLimit /* src: GUESS (medium) */, float* sphereA /* src: GUESS (medium) */, float* velA /* src: GUESS (medium) */, float* sphereB /* src: GUESS (medium) */, float* velB /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */, float* outContact /* src: GUESS (medium) */, char wantNormals /* src: GUESS (medium) */, float* normalA /* src: GUESS (medium) */, float* normalB /* src: GUESS (medium) */); // sub_140f3c5d0
};

static_assert(sizeof(NiSphereBV) == 0x18, "NiSphereBV layout");
static_assert(offsetof(NiSphereBV, sphereCenterX) == 0x08, "NiSphereBV layout");
static_assert(offsetof(NiSphereBV, sphereCenterY) == 0x0C, "NiSphereBV layout");
static_assert(offsetof(NiSphereBV, sphereCenterZ) == 0x10, "NiSphereBV layout");
static_assert(offsetof(NiSphereBV, sphereRadius) == 0x14, "NiSphereBV layout");
