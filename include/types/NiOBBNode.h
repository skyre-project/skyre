// NiOBBNode -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiOBBNode/NiOBBNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiOBBNode;

struct NiAVObject;  // classhdr: method type
struct NiPick;  // classhdr: method type
struct NiOBBNode_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsLeaf;  // src: FO4_PDB
    /* 002 */ void* TestCollision;  // src: FO4_PDB
    /* 003 */ void* FindCollisions;  // src: FO4_PDB
    /* 004 */ void* FindIntersections;  // src: FO4_PDB
};
static_assert(sizeof(NiOBBNode_vtbl) == 0x28, "NiOBBNode vtable");

struct NiOBBNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiOBBNode();                        // slot 000
    virtual bool IsLeaf();                              // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool TestCollision(NiOBBNode* a2, NiAVObject* a3, NiAVObject* a4, int32_t a5, int32_t a6, uint32_t a7, uint32_t a8); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual int32_t FindCollisions(NiOBBNode* a2, NiAVObject* a3, NiAVObject* a4, NiAVObject* a5, NiAVObject* a6, int32_t a7, int32_t a8, uint32_t a9, uint32_t a10, bool* a11); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual int32_t FindIntersections(void* a2, void* a3, NiPick* a4, bool* a5, NiAVObject* a6, uint32_t a7); // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const NiOBBNode_vtbl* vtbl;                   // classhdr: vtable access

    clib::BV_NiOBBNode_box box;               // 08  NiOBBox (view: our accesses)  // src: FNV_XBOX_PDB
    NiOBBNode* left;                          // 88  // src: FNV_XBOX_PDB
    NiOBBNode* right;                         // 90  // src: FNV_XBOX_PDB
    uint32_t changeStamp;                     // 98  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140f3ebf0
    SKD_METHOD bool TestCollision(NiOBBNode* pTestNode /* name src: FO4_PDB */, char* pkObj0 /* name src: FO4_PDB */, char* pkObj1 /* name src: FO4_PDB */, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */, int uiChangeStamp0 /* name src: FO4_PDB */, int uiChangeStamp1 /* name src: FO4_PDB */);     // sub_140f3ec60
    SKD_METHOD int FindCollisions(NiOBBNode* nodeB /* src: GUESS (high) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, char* xformA /* src: GUESS (medium) */, char* xformB /* src: GUESS (medium) */, int depthA /* src: GUESS (medium) */, int depthB /* src: GUESS (medium) */, int stampA /* src: GUESS (medium) */, int stampB /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */);   // sub_140f3eef0
    SKD_METHOD int FindIntersections(__int64 queryCtx /* src: GUESS (low) */, __int64 queryOut /* src: GUESS (low) */, __int64 pickFlags /* src: GUESS (low) */, __int64 pickExtra /* src: GUESS (low) */, __int64 outPoint /* src: GUESS (low) */, int stamp /* src: GUESS (medium) */); // sub_140f3f2d0
    SKD_METHOD NiOBBNode* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f409d0
    SKD_METHOD NiOBBNode* Construct_140f3e700(void* root__p, uint16_t numTris, const uint16_t* tris, const clib::NiPoint3* verts__p, const clib::NiPoint3* worldVerts__p, int binSize); // sub_140f3e700
    SKD_METHOD void CreateRecursive(void* root, const unsigned short* triangles, const void* vertices, const void* worldVertices, float* areas, void* centroids, int first, int last, int* order, int* newOrder, int fewest); // sub_140f3f3d0
    SKD_METHOD int CollisionCallback(void* intr__p);    // sub_140f40580
    SKD_METHOD int BoxBoxCollision(void* other__p, NiAVObject* root0 /* src: FO4_PDB */, NiAVObject* root1 /* src: FO4_PDB */, NiAVObject* object0 /* src: FO4_PDB */, NiAVObject* object1 /* src: FO4_PDB */, bool* collided /* src: GUESS (high) */); // sub_140f40680
    SKD_METHOD void* Construct_140f408f0();             // sub_140f408f0
    SKD_METHOD void ComputeOBB(void* root, const unsigned short (*triangles)[3], void* vertices__p, const float* areas, void* centroids__p, int first, int last, const int* order); // sub_140f3f770
};

static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode layout");
static_assert(offsetof(NiOBBNode, box) == 0x08, "NiOBBNode layout");
static_assert(offsetof(NiOBBNode, left) == 0x88, "NiOBBNode layout");
static_assert(offsetof(NiOBBNode, right) == 0x90, "NiOBBNode layout");
static_assert(offsetof(NiOBBNode, changeStamp) == 0x98, "NiOBBNode layout");
