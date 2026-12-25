// NiCapsuleBV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCapsuleBV/NiCapsuleBV.cpp;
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

struct NiCapsuleBV;

struct NiStream;  // classhdr: method type
struct NiCapsuleBV_vtbl {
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
static_assert(sizeof(NiCapsuleBV_vtbl) == 0x58, "NiCapsuleBV vtable");

struct NiCapsuleBV : public NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCapsuleBV();                      // slot 000
    virtual void SaveBinary() override;                 // slot 001  retail: sub_140f386f0
    virtual void vf2() override;                        // slot 002  retail: sub_140f39b10
    virtual void Type() override;                       // slot 003  retail: sub_140f39cb0
    virtual void UpdateWorldData() override;            // slot 005  retail: sub_140f38860
    virtual void Create() override;                     // slot 006  retail: sub_140f39bf0
    virtual void Clone() override;                      // slot 007  retail: sub_140f38a30
    virtual void Copy() override;                       // slot 008  retail: sub_140f389f0
    virtual void operator__() override;                 // slot 009  retail: sub_140f38b40
    virtual void operator___A() override;               // slot 00A  retail: sub_140f38b90

    // flat union member was: const NiCapsuleBV_vtbl* vtbl;                 // classhdr: vtable access

    uint64_t originXY;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (X and Y of the first NiPoint3, loaded and saved just before the axis vector)
    uint32_t originZ;                         // 10  std::uint32_t  // src: GUESS (confidence: medium) (Third float of the point at 08, set from the first constructor point)
    uint32_t axisX;                           // 14  std::uint32_t  // src: GAMEBRYO_SRC +0x14 (old: unk14)
    uint32_t axisY;                           // 18  std::uint32_t  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    uint32_t axisZ;                           // 1C  std::uint32_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    float extent;                             // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    float capsuleOriginX;                     // 24  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    float capsuleOriginY;                     // 28  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    float capsuleOriginZ;                     // 2C  // src: GAMEBRYO_SRC +0x2C (old: unk2C)
    float capsuleDirectionX;                  // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float capsuleDirectionY;                  // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float capsuleDirectionZ;                  // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float capsuleRadius;                      // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary(NiStream* niStream /* src: GUESS (medium) */); // sub_140f38640
    SKD_METHOD int SaveBinary(NiStream* stream /* src: GUESS (medium) */);           // sub_140f386f0
    SKD_METHOD NiCapsuleBV* Construct(float halfHeight /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, unsigned int* minPt /* src: GUESS (low) */, unsigned int* maxPt /* src: GUESS (low) */);           // sub_140f387a0
    SKD_METHOD NiCapsuleBV* CreateCopy();               // sub_140f38a30
    SKD_METHOD bool operator==(char* other /* src: GUESS (medium) */); // sub_140f38b40
    SKD_METHOD bool operator!=(NiCapsuleBV* other /* src: GUESS (medium) */); // sub_140f38b90
    SKD_METHOD NiCapsuleBV* DeletingDtor(char freeMemory /* src: GUESS (medium) */);       // sub_140f39b10
    SKD_METHOD NiCapsuleBV* Create_140f39bf0();         // sub_140f39bf0
    static SKD_METHOD NiCapsuleBV* CreateFromStream(char* vslotArg /* src: GUESS (low) */); // sub_140f38550
    SKD_METHOD void UpdateWorldData_140f38860(void* model__p, const clib::NiTransform* world /* src: GUESS (high) */); // sub_140f38860
    static SKD_METHOD bool CapsuleSphereTestIntersect(float scale /* src: GUESS (medium) */, NiCapsuleBV* capsule /* src: GUESS (medium) */, float* from /* src: GUESS (medium) */, clib::BSTArray<void>* sphere /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */); // sub_140f38bb0
    static SKD_METHOD bool CapsuleCapsuleTestIntersect(float scale /* src: GUESS (low) */, NiCapsuleBV* capA /* src: GUESS (medium) */, float* posA /* src: GUESS (low) */, NiCapsuleBV* capB /* src: GUESS (medium) */, float* posB /* src: GUESS (low) */); // sub_140f38ca0
    static SKD_METHOD bool CapsuleSphereFindIntersect(float scale /* src: GUESS (low) */, void* origin__p, void* startPoint__p, void* ctxPtr__p, void* endPoint__p, float* outDist /* src: GUESS (medium) */, unsigned int* outVec /* src: GUESS (medium) */, bool wantNegated /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */, float* outNegDir /* src: GUESS (medium) */); // sub_140f39210
    static SKD_METHOD unsigned char CapsuleCapsuleFindIntersect(float p1 /* src: GUESS (low) */, NiCapsuleBV* ctx /* src: GUESS (low) */, void* inA__p, NiCapsuleBV* ptrArg /* src: GUESS (low) */, void* inB__p, float* outFloat /* src: GUESS (medium) */, unsigned int* outVec /* src: GUESS (medium) */, char wantDir /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */, float* outDirNeg /* src: GUESS (medium) */); // sub_140f39350
    static SKD_METHOD bool CapsuleTriTestIntersect(float sweepT /* src: GUESS (medium) */, NiCapsuleBV* self /* src: GUESS (high) */, float* segStartA /* src: GUESS (low) */, float* triBase /* src: GUESS (medium) */, float* triV1 /* src: GUESS (medium) */, float* triV2 /* src: GUESS (medium) */, float* segStartB /* src: GUESS (low) */); // sub_140f38db0
    SKD_METHOD void CalculateCapsule();                 // sub_140f39b40
};

static_assert(sizeof(NiCapsuleBV) == 0x40, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, originXY) == 0x08, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, originZ) == 0x10, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, axisX) == 0x14, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, axisY) == 0x18, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, axisZ) == 0x1C, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, extent) == 0x20, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleOriginX) == 0x24, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleOriginY) == 0x28, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleOriginZ) == 0x2C, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleDirectionX) == 0x30, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleDirectionY) == 0x34, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleDirectionZ) == 0x38, "NiCapsuleBV layout");
static_assert(offsetof(NiCapsuleBV, capsuleRadius) == 0x3C, "NiCapsuleBV layout");
