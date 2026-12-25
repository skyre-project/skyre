// NiHalfSpaceBV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiHalfSpaceBV/NiHalfSpaceBV.cpp, src/netimmerse/NiCollision/NiHalfSpaceBV/NiHalfSpaceBV_p2.cpp;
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

struct NiHalfSpaceBV;

struct NiStream;  // classhdr: method type
struct NiHalfSpaceBV_vtbl {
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
static_assert(sizeof(NiHalfSpaceBV_vtbl) == 0x58, "NiHalfSpaceBV vtable");

struct NiHalfSpaceBV : public NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiHalfSpaceBV();                    // slot 000
    virtual void SaveBinary() override;                 // slot 001  retail: sub_140f39d90
    virtual void vf2() override;                        // slot 002  retail: sub_140f3bcb0
    virtual void Type() override;                       // slot 003  retail: sub_140f3bd50
    virtual void UpdateWorldData() override;            // slot 005  retail: sub_140f39e70
    virtual void Create() override;                     // slot 006  retail: sub_140f3bce0
    virtual void Clone() override;                      // slot 007  retail: sub_140f39f50
    virtual void Copy() override;                       // slot 008  retail: sub_140f39f40
    virtual void operator__() override;                 // slot 009  retail: sub_140f3a000
    virtual void operator___A() override;               // slot 00A  retail: sub_140f3a070

    // flat union member was: const NiHalfSpaceBV_vtbl* vtbl;               // classhdr: vtable access

    float planeNormalX;                       // 08  // src: GAMEBRYO_SRC +0x8 (old: unk08)
    float planeNormalY;                       // 0C  // src: GAMEBRYO_SRC +0xC (old: unk0C)
    float planeNormalZ;                       // 10  // src: GAMEBRYO_SRC +0x10 (old: unk10)
    float planeConstant;                      // 14  // src: GAMEBRYO_SRC +0x14 (old: unk14)
    int32_t centerX;                          // 18  std::int32_t  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    int32_t centerY;                          // 1C  std::int32_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    int32_t centerZ;                          // 20  std::int32_t  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f39d50(NiStream* kStream /* name src: FO4_PDB */); // sub_140f39d50
    SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f39d90
    SKD_METHOD void UpdateWorldData(float* kModelABV /* name src: FO4_PDB */, float* kWorld /* name src: FO4_PDB */);        // sub_140f39e70
    SKD_METHOD NiHalfSpaceBV* Clone_140f39f50();        // sub_140f39f50
    SKD_METHOD bool operator==(NiHalfSpaceBV* kABV /* name src: FO4_PDB */); // sub_140f3a000
    SKD_METHOD bool operator!=(void* other);            // sub_140f3a070
    SKD_METHOD NiHalfSpaceBV* DeletingDtor(char flags);       // sub_140f3bcb0
    SKD_METHOD long long Create_140f3bce0();            // sub_140f3bce0
    SKD_METHOD void SetPlane(const float* kPlane /* name src: FO4_PDB */);      // sub_140f39dd0
    static SKD_METHOD bool HalfSpaceTriTestIntersect(float a1 /* src: GUESS (low) */, NiHalfSpaceBV* plane /* src: GUESS (medium) */, float* origin /* src: GUESS (medium) */, float* p0 /* src: GUESS (low) */, float* p1 /* src: GUESS (low) */, float* p2 /* src: GUESS (low) */, float* p3 /* src: GUESS (low) */); // sub_140f3a470
    static SKD_METHOD bool HalfSpaceHalfSpaceFindIntersect(float maxTime /* src: GUESS (medium) */, const float* planeA /* src: GUESS (medium) */, const float* startA /* src: GUESS (low) */, const float* planeB /* src: GUESS (medium) */, const float* startB /* src: GUESS (low) */, float* outTime /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, bool wantNormals /* src: GUESS (medium) */, float* outNormalA /* src: GUESS (low) */, float* outNormalB /* src: GUESS (low) */); // sub_140f3b460
    static SKD_METHOD NiHalfSpaceBV* CreateFromStream(long long arg /* src: GUESS (low) */); // sub_140f39cc0
};

static_assert(sizeof(NiHalfSpaceBV) == 0x28, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, planeNormalX) == 0x08, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, planeNormalY) == 0x0C, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, planeNormalZ) == 0x10, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, planeConstant) == 0x14, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, centerX) == 0x18, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, centerY) == 0x1C, "NiHalfSpaceBV layout");
static_assert(offsetof(NiHalfSpaceBV, centerZ) == 0x20, "NiHalfSpaceBV layout");
