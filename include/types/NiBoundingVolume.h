// NiBoundingVolume -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiBoundingVolume.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiBoundingVolume;

struct NiStream;  // classhdr: method type
struct NiBoundingVolume_vtbl {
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
static_assert(sizeof(NiBoundingVolume_vtbl) == 0x58, "NiBoundingVolume vtable");

struct NiBoundingVolume {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoundingVolume();                 // slot 000
    virtual void SaveBinary();                          // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void Type();                                // slot 003  signature unknown
    virtual void WhichObjectIntersect();                // slot 004  signature unknown
    virtual void UpdateWorldData();                     // slot 005  signature unknown
    virtual void Create();                              // slot 006  signature unknown
    virtual void Clone();                               // slot 007  signature unknown
    virtual void Copy();                                // slot 008  signature unknown
    virtual void operator__();                          // slot 009  signature unknown
    virtual void operator___A();                        // slot 00A  signature unknown

    // flat union member was: const NiBoundingVolume_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary(NiStream* niStream /* src: GUESS (medium) */);     // sub_140f25b40
    SKD_METHOD NiBoundingVolume* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f38340
    static SKD_METHOD __int64 FindIntersect(float deltaTime /* src: GUESS (medium) */, long long volumeA /* src: GUESS (medium) */, long long velocityA /* src: GUESS (medium) */, long long volumeB /* src: GUESS (medium) */, long long velocityB /* src: GUESS (medium) */, long long collideTime /* src: GUESS (medium) */, long long contactPoint /* src: GUESS (medium) */, char calcNormals /* src: GUESS (medium) */, long long normalA /* src: GUESS (medium) */, long long normalB /* src: GUESS (medium) */); // sub_140f25c60
    static SKD_METHOD __int64 TestTriIntersect(float unused /* src: GUESS (low) */, void* self /* src: GUESS (medium) */, void* arg3__p, void* arg4__p); // sub_140f25dc0
    static SKD_METHOD char FindTriIntersect(float time /* src: GUESS (low) */, void* volume__p, void* queryPoint /* src: GUESS (low) */, void* queryRadius /* src: GUESS (low) */, void* queryNormal /* src: GUESS (low) */, void* queryNear /* src: GUESS (low) */, void* queryFar /* src: GUESS (low) */, void* querySpeed /* src: GUESS (low) */, void* queryOrigin /* src: GUESS (low) */, char queryFlag /* src: GUESS (low) */, void* resultPoint /* src: GUESS (low) */, void* resultNormal /* src: GUESS (low) */); // sub_140f25e20
};

static_assert(sizeof(NiBoundingVolume) == 0x8, "NiBoundingVolume layout");
