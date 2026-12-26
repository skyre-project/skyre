// NiOBBLeaf -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiOBBLeaf/NiOBBLeaf.cpp;
// keep it in step with the class file.
// REAL BASES: NiOBBNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiOBBNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiOBBNode.h"

struct NiOBBNode;
struct NiOBBLeaf;

struct NiOBBLeaf_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsLeaf;  // src: FO4_PDB
    /* 002 */ void* TestCollision;  // src: FO4_PDB
    /* 003 */ void* FindCollisions;  // src: FO4_PDB
    /* 004 */ void* FindIntersections;  // src: FO4_PDB
};
static_assert(sizeof(NiOBBLeaf_vtbl) == 0x28, "NiOBBLeaf vtable");

struct NiOBBLeaf : public NiOBBNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiOBBLeaf();                        // slot 000
    virtual bool IsLeaf() override;                     // slot 001  retail: sub_140f42da0
    virtual bool TestCollision(NiOBBNode* a2, NiAVObject* a3, NiAVObject* a4, int32_t a5, int32_t a6, uint32_t a7, uint32_t a8) override; // slot 002  retail: sub_140f41210
    virtual int32_t FindCollisions(NiOBBNode* a2, NiAVObject* a3, NiAVObject* a4, NiAVObject* a5, NiAVObject* a6, int32_t a7, int32_t a8, uint32_t a9, uint32_t a10, bool* a11) override; // slot 003  retail: sub_140f41360
    virtual int32_t FindIntersections(void* a2, void* a3, NiPick* a4, bool* a5, NiAVObject* a6, uint32_t a7) override; // slot 004  retail: sub_140f41600

    // flat union member was: const NiOBBLeaf_vtbl* vtbl;                   // classhdr: vtable access

    void* vertex0;                            // A0  // src: GUESS (confidence: high) (first triangle corner passed to the ray and triangle test)
    void* vertex1;                            // A8  // src: GUESS (confidence: high) (second triangle corner passed to the ray and triangle test)
    void* vertex2;                            // B0  // src: GUESS (confidence: high) (third triangle corner passed to the ray and triangle test)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool TestCollision(NiOBBLeaf* other /* src: GUESS (medium) */, char* selfBounds /* src: GUESS (low) */, char* otherBounds /* src: GUESS (low) */, int flags /* src: GUESS (low) */, int depth /* src: GUESS (medium) */, int stampSelf /* src: GUESS (medium) */, int stampOther /* src: GUESS (medium) */);           // sub_140f41210
    SKD_METHOD long long FindIntersections(float* rayOrigin /* src: GUESS (low) */, float* rayDir /* src: GUESS (low) */, char* query /* src: GUESS (medium) */, bool* outHit /* src: GUESS (high) */, char* ref /* src: GUESS (medium) */, int stamp /* src: GUESS (low) */);    // sub_140f41600
    SKD_METHOD NiOBBLeaf* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140f42d60
    static SKD_METHOD float* ComputeBarycenter(float* triA /* src: GUESS (high) */, float* triB /* src: GUESS (high) */, float* triC /* src: GUESS (high) */, float* point /* src: GUESS (high) */, float* bary /* src: GUESS (high) */); // sub_140f41930
    static SKD_METHOD int FindIntersection(float** verts1 /* src: GUESS (medium) */, float** verts2 /* src: GUESS (medium) */, float* bounds /* src: GUESS (low) */, float tolerance /* src: GUESS (low) */, float* hitOut /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */); // sub_140f42790
    SKD_METHOD long long FaceFaceCollision(void* leafB__p, long long pkRoot0 /* name src: FO4_PDB */ /* src: GUESS (low) */, long long pkRoot1 /* name src: FO4_PDB */ /* src: GUESS (low) */, long long pkObj0 /* name src: FO4_PDB */ /* src: GUESS (low) */, long long pkObj1 /* name src: FO4_PDB */ /* src: GUESS (low) */, void* outFlag__p); // sub_140f42c60
};

static_assert(sizeof(NiOBBLeaf) == 0xB8, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, box) == 0x08, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, left) == 0x88, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, right) == 0x90, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, changeStamp) == 0x98, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, vertex0) == 0xA0, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, vertex1) == 0xA8, "NiOBBLeaf layout");
static_assert(offsetof(NiOBBLeaf, vertex2) == 0xB0, "NiOBBLeaf layout");
