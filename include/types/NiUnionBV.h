// NiUnionBV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiUnionBV/NiUnionBV.cpp, src/netimmerse/NiCollision/NiUnionBV/NiUnionBV_p2.cpp;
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

struct NiUnionBV;

struct NiStream;  // classhdr: method type
struct NiUnionBV_vtbl {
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
static_assert(sizeof(NiUnionBV_vtbl) == 0x58, "NiUnionBV vtable");

struct NiBoundingVolume;  // classhdr: method type
struct NiUnionBV : public NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiUnionBV();                        // slot 000
    virtual void SaveBinary() override;                 // slot 001  retail: sub_140f3d4e0
    virtual void vf2() override;                        // slot 002  retail: sub_140f3e2f0
    virtual void Type() override;                       // slot 003  retail: sub_140f3e460
    virtual void WhichObjectIntersect() override;       // slot 004  retail: sub_140f3e470
    virtual void UpdateWorldData() override;            // slot 005  retail: sub_140f3d830
    virtual void Create() override;                     // slot 006  retail: sub_140f3d8b0
    virtual void Clone() override;                      // slot 007  retail: sub_140f3dab0
    virtual void Copy() override;                       // slot 008  retail: sub_140f3d9d0
    virtual void operator__() override;                 // slot 009  retail: sub_140f3dc00
    virtual void operator___A() override;               // slot 00A  retail: sub_140f3dca0

    // flat union member was: const NiUnionBV_vtbl* vtbl;                   // classhdr: vtable access

    clib::NiTArray<void> boundingVolume;      // 08  NiTArray<void>  // src: GAMEBRYO_SRC +0x8 (old: unk08)
    uint32_t whichObjectIntersect;            // 20  std::uint32_t  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */);           // sub_140f3d4e0
    SKD_METHOD NiUnionBV* Construct();                  // sub_140f3d580
    SKD_METHOD __int64 UpdateWorldData(char* kModelABV /* name src: FO4_PDB */, void* kWorld /* name src: FO4_PDB */); // sub_140f3d830
    SKD_METHOD void* CreateChildSnapshot();             // sub_140f3d8b0
    SKD_METHOD long long Copy(NiUnionBV* kABV /* name src: FO4_PDB */);     // sub_140f3d9d0
    SKD_METHOD char operator==(NiUnionBV* other /* src: GUESS (medium) */); // sub_140f3dc00
    SKD_METHOD bool operator!=(void* other /* src: GUESS (low) (second volume passed through in rdx) */);        // sub_140f3dca0
    __declspec(noinline) NiUnionBV* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f3e2f0
    __declspec(noinline) void** Destruct();                       // sub_140f3d600
    SKD_METHOD void RemoveAllBoundingVolumes();         // sub_140f3d7b0
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */); // sub_140f3d390
    SKD_METHOD void* Clone_140f3dab0();                 // sub_140f3dab0
    static SKD_METHOD char UnionOtherTestIntersect(float x /* src: GUESS (low) */, void* list__p, void* filter__p, NiBoundingVolume* ctx /* src: GUESS (low) */, void* extra__p); // sub_140f3dcc0
    static SKD_METHOD bool UnionUnionTestIntersect(float t /* src: GUESS (medium) */, void* listA__p, void* ctx__p, void* listB__p, char* extra /* src: GUESS (low) */); // sub_140f3dd60
    static SKD_METHOD char UnionTriTestIntersect(float query /* src: GUESS (low) */, void* self__p, void* arg3__p, void* arg4__p, void* arg5__p, void* arg6__p, void* arg7__p); // sub_140f3de30
    static SKD_METHOD char UnionUnionFindIntersect(float fTime /* src: GUESS (high) */, void* listA__p, long long sharedCtx /* src: GUESS (low) */, void* listB__p, __int64 extra5 /* src: GUESS (low) */, __int64 extra6 /* src: GUESS (low) */, __int64 extra7 /* src: GUESS (low) */, char flagArg /* src: GUESS (low) */, __int64 extra9 /* src: GUESS (low) */, __int64 extra10 /* src: GUESS (low) */); // sub_140f3dfd0
    static SKD_METHOD char UnionTriFindIntersect(float f /* src: GUESS (low) */, void* self__p, __int64 queryPoint /* src: GUESS (low) */, __int64 queryRadius /* src: GUESS (low) */, __int64 queryNormal /* src: GUESS (low) */, __int64 queryNear /* src: GUESS (low) */, __int64 queryFar /* src: GUESS (low) */, __int64 querySpeed /* src: GUESS (low) */, __int64 queryOrigin /* src: GUESS (low) */, char queryFlag /* src: GUESS (low) */, __int64 resultPoint /* src: GUESS (low) */, __int64 resultNormal /* src: GUESS (low) */); // sub_140f3e0f0
    SKD_METHOD unsigned int WhichObjectIntersect_140f3e470(); // sub_140f3e470
};

static_assert(sizeof(NiUnionBV) == 0x28, "NiUnionBV layout");
static_assert(offsetof(NiUnionBV, boundingVolume) == 0x08, "NiUnionBV layout");
static_assert(offsetof(NiUnionBV, whichObjectIntersect) == 0x20, "NiUnionBV layout");
