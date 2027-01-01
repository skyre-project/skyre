// NiBoxBV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiBoxBV/NiBoxBV.cpp;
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

struct NiBoxBV;

struct NiStream;  // classhdr: method type
struct NiBoxBV_vtbl {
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
static_assert(sizeof(NiBoxBV_vtbl) == 0x58, "NiBoxBV vtable");

struct NiSphereBV;  // classhdr: method type
struct NiCapsuleBV;  // classhdr: method type
struct NiBoxBV : public NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoxBV();                          // slot 000
    virtual void SaveBinary() override;                 // slot 001  retail: sub_140f2db20
    virtual void vf2() override;                        // slot 002  retail: sub_140f38370
    virtual void Type() override;                       // slot 003  retail: sub_140f38530
    virtual void UpdateWorldData() override;            // slot 005  retail: sub_140f2dc40
    virtual void Create() override;                     // slot 006  retail: sub_140f383a0
    virtual void Clone() override;                      // slot 007  retail: sub_140f2df20
    virtual void Copy() override;                       // slot 008  retail: sub_140f2deb0
    virtual void operator__() override;                 // slot 009  retail: sub_140f2e040
    virtual void operator___A() override;               // slot 00A  retail: sub_140f2e090

    // flat union member was: const NiBoxBV_vtbl* vtbl;                     // classhdr: vtable access

    float boxCenterX;                         // 08  // src: GAMEBRYO_SRC +0x8 (old: unk08)
    uint32_t boxCenterY;                      // 0C  std::uint32_t  // src: GAMEBRYO_SRC +0xC (old: unk0C)
    uint32_t boxCenterZ;                      // 10  std::uint32_t  // src: GAMEBRYO_SRC +0x10 (old: unk10)
    uint32_t boxAxis0X;                       // 14  std::uint32_t  // src: GAMEBRYO_SRC +0x14 (old: unk14)
    uint32_t boxAxis0Y;                       // 18  std::uint32_t  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    uint32_t boxAxis0Z;                       // 1C  std::uint32_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    uint32_t boxAxis1X;                       // 20  std::uint32_t  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    uint32_t boxAxis1Y;                       // 24  std::uint32_t  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    uint32_t boxAxis1Z;                       // 28  std::uint32_t  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    uint32_t boxAxis2X;                       // 2C  std::uint32_t  // src: GAMEBRYO_SRC +0x2C (old: unk2C)
    uint32_t boxAxis2Y;                       // 30  std::uint32_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    uint32_t boxAxis2Z;                       // 34  std::uint32_t  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    uint32_t boxExtent0;                      // 38  std::uint32_t  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    uint32_t boxExtent1;                      // 3C  std::uint32_t  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    uint32_t boxExtent2;                      // 40  std::uint32_t  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f2dae0
    SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */);       // sub_140f2db20
    SKD_METHOD char* Clone_140f2df20();                 // sub_140f2df20
    SKD_METHOD bool operator==(void* kABV /* name src: FO4_PDB */); // sub_140f2e040
    SKD_METHOD bool operator!=(void* other /* src: GUESS (medium) */);       // sub_140f2e090
    SKD_METHOD NiBoxBV* DeletingDtor(unsigned int flags);       // sub_140f38370
    __declspec(noinline) NiBoxBV* Create_140f383a0();             // sub_140f383a0
    static SKD_METHOD NiBoxBV* CreateFromStream(void* arg__p); // sub_140f2d940
    SKD_METHOD void* Construct_140f2db60(const float* pointA /* src: GUESS (high) */, const float* pointB /* src: GUESS (high) */, const float* pointC /* src: GUESS (high) */, const float* pointD /* src: GUESS (high) */, const float* pointE /* src: GUESS (high) */); // sub_140f2db60
    static SKD_METHOD bool BoxSphereTestIntersect(float rayScale /* src: GUESS (low) */, float* boxA /* src: GUESS (medium) */, float* segStart /* src: GUESS (medium) */, float* boxB /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */); // sub_140f2e0b0
    static SKD_METHOD char BoxCapsuleTestIntersect(float maxDist /* src: GUESS (low) */, float* box /* src: GUESS (medium) */, void* scratchA__p, float* other /* src: GUESS (medium) */, void* scratchB__p); // sub_140f2f760
    static SKD_METHOD char BoxSphereFindIntersect(float radius /* src: GUESS (low) */, NiBoxBV* origin /* src: GUESS (low) */, void* direction__p, NiSphereBV* extra /* src: GUESS (low) */, void* aux__p, float* outScalar /* src: GUESS (medium) */, unsigned int* outRecord /* src: GUESS (medium) */, char wantNormal /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */, float* outNegVec /* src: GUESS (medium) */); // sub_140f30ba0
    static SKD_METHOD unsigned char BoxCapsuleFindIntersect(float rayLength /* src: GUESS (low) */, NiBoxBV* ctxA /* src: GUESS (low) */, void* inputA__p, NiCapsuleBV* ctxB /* src: GUESS (low) */, void* inputB__p, float* outScalar /* src: GUESS (medium) */, unsigned* outWords /* src: GUESS (medium) */, unsigned char negate /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */, float* outVecNeg /* src: GUESS (medium) */); // sub_140f34510
    SKD_METHOD float* GetNormal(float* offset /* src: GUESS (medium) */, int sign0 /* src: GUESS (low) */, int sign1 /* src: GUESS (low) */, int sign2 /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */); // sub_140f37bb0
};

static_assert(sizeof(NiBoxBV) == 0x48, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxCenterX) == 0x08, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxCenterY) == 0x0C, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxCenterZ) == 0x10, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis0X) == 0x14, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis0Y) == 0x18, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis0Z) == 0x1C, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis1X) == 0x20, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis1Y) == 0x24, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis1Z) == 0x28, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis2X) == 0x2C, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis2Y) == 0x30, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxAxis2Z) == 0x34, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxExtent0) == 0x38, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxExtent1) == 0x3C, "NiBoxBV layout");
static_assert(offsetof(NiBoxBV, boxExtent2) == 0x40, "NiBoxBV layout");
