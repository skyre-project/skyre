// NiOBBRoot -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiOBBRoot.cpp, src/netimmerse/NiCollision/NiOBBRoot_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiOBBNode;
struct NiOBBRoot;

struct NiTransform;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct NiOBBRoot_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TestCollision;  // src: FO4_PDB
    /* 002 */ void* FindCollisions;  // src: FO4_PDB
    /* 003 */ void* FindIntersections;  // src: FO4_PDB
};
static_assert(sizeof(NiOBBRoot_vtbl) == 0x20, "NiOBBRoot vtable");

struct NiOBBRoot {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiOBBRoot();                        // slot 000
    virtual SKD_METHOD char TestCollision(NiOBBRoot* other /* src: GUESS (medium) */, void* param3 /* src: GUESS (low) */, void* param4 /* src: GUESS (low) */, unsigned int param5 /* src: GUESS (low) */, unsigned int param6 /* src: GUESS (low) */); // slot 001  sub_140f261c0
    virtual int32_t FindCollisions(NiOBBRoot* a2, NiAVObject* a3, NiAVObject* a4, NiAVObject* a5, NiAVObject* a6, int32_t a7, int32_t a8, bool* a9); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void FindIntersections();                   // slot 003  signature unknown

    // flat union member was: const NiOBBRoot_vtbl* vtbl;                   // classhdr: vtable access

    float deltaTime;                          // 08  // src: FNV_XBOX_PDB
    unsigned char _pad_C[0x4];
    NiOBBNode* tree;                          // 10  // src: FNV_XBOX_PDB
    bool transformChanged;                    // 18  // src: FNV_XBOX_PDB
    unsigned char _pad_19[0x3];
    clib::NiPoint3 velocity;                  // 1C  NiPoint3  // src: FNV_XBOX_PDB
    clib::NiTransform xform;                  // 28  NiTransform  // src: FNV_XBOX_PDB
    uint32_t changeStamp;                     // 5C  std::uint32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiOBBRoot* Construct(unsigned short count /* src: GUESS (high) */, const unsigned short* indices /* src: GUESS (medium) */, const void* vertices /* src: GUESS (medium) */, const void* wvertices /* src: GUESS (medium) */, int bsp /* src: GUESS (medium) */);           // sub_140f25f90
    SKD_METHOD long long FindCollisions(NiOBBRoot* other /* src: GUESS (high) */, void* queryBuffer /* src: GUESS (low) */, void* queryNormal /* src: GUESS (low) */, void* queryOut /* src: GUESS (low) */, void* queryFlags /* src: GUESS (low) */, unsigned stampA /* src: GUESS (low) */, unsigned stampB /* src: GUESS (low) */, unsigned long long queryLimit /* src: GUESS (low) */);          // sub_140f26210
    SKD_METHOD NiOBBRoot* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f262a0
    SKD_METHOD void Transform(NiTransform* src__p /* src: FO4_PDB */);    // sub_140f26150
    SKD_METHOD long long FindIntersections_140f26290(); // sub_140f26290
};

static_assert(sizeof(NiOBBRoot) == 0x60, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, deltaTime) == 0x08, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, tree) == 0x10, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, transformChanged) == 0x18, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, velocity) == 0x1C, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, xform) == 0x28, "NiOBBRoot layout");
static_assert(offsetof(NiOBBRoot, changeStamp) == 0x5C, "NiOBBRoot layout");
