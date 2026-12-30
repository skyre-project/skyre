// SpatialQuadNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpatialQuadNode.h
#include "types/Struct_1405175a0.h"
#include "types/BGSTerrainManager.h"
#include "types/SpatialQuadNode.h"
#include "types/BGSTerrainNode.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_1405175a0_children: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405175a0_children {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x50];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x50];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405175a0_children) == 0xF8, "Struct_1405175a0_children layout");
}
namespace {
// Struct_1405175a0_leaf_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405175a0_leaf_array {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405175a0_leaf_array) == 0x18, "Struct_1405175a0_leaf_array layout");
}
namespace {
// Struct_1405175a0_own: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405175a0_own {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0xA4];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1405175a0_own) == 0xD0, "Struct_1405175a0_own layout");
}
struct IAllocatorFunctor;
extern "C" SpatialQuadNode* BGSTerrainManager_AllotChildNodes(BGSTerrainManager* owner);  // 140517290
extern "C" SpatialQuadNode* BGSTerrainNode_ctor(SpatialQuadNode* self, Struct_1405175a0* owner, SpatialQuadNode* parent, uint16_t x, uint16_t y, unsigned int size);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() {}
};
}
namespace {
// Struct_140519b20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519b20_base {
    unsigned char _pad_0[0x50];
    unsigned char secondChild[0x50];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdChild[0x50];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140519b20_base) == 0xF8, "Struct_140519b20_base layout");
}

// sub_140519b20  name: BGSTerrainNode::CreateChildren  // src: FO4_PDB (order: between 1405196a0 and 14051a6e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 238, here 229)
// locals: src: GUESS (confidence: low) (named from their use)
void* SpatialQuadNode::QuadNode_Subdivide(unsigned int span /* src: GUESS (low) */) {
    SKD_FN(140519b20);
    SpatialQuadNode* node = this;  // src: GUESS (medium)
    unsigned int halfSpan = span >> 1;  // src: GUESS (medium)
    unsigned short coordB = halfSpan + node->flags;  // src: GUESS (low)
    unsigned short coordA = node->depth + halfSpan;  // src: GUESS (low)
    SpatialQuadNode* firstChild = ((SpatialQuadNode * (*)(void* p)) BGSTerrainManager_AllotChildNodes)(node->terrainManager);  // src: GUESS (medium)
    Struct_140519b20_base* base = (Struct_140519b20_base*)firstChild;  // src: GUESS (medium)
    if (firstChild) {
        SpatialQuadNode* childAt30 = ((BGSTerrainNode*)firstChild)->Construct((Struct_1405175a0*)node->terrainManager, node, node->depth, node->flags, halfSpan);  // src: GUESS (low)
        unsigned short parentDepth = node->depth;  // src: GUESS (low)
        Struct_1405175a0* owner = (Struct_1405175a0*)node->terrainManager;  // src: GUESS (low)
        node->children = childAt30;  // cache first child at +0x30
        ((SpatialQuadNode * (*)(void* p, void* q, SpatialQuadNode* self, unsigned int a4, unsigned short a5, unsigned int a6)) BGSTerrainNode_ctor)(&base->secondChild, owner, node, parentDepth, coordB, halfSpan);
        ((SpatialQuadNode * (*)(void* p, void* q, SpatialQuadNode* self, unsigned int a4, unsigned short a5, unsigned int a6)) BGSTerrainNode_ctor)(&base->thirdChild, node->terrainManager, node, coordA, node->flags, halfSpan);
        return ((SpatialQuadNode * (*)(void* p, void* q, SpatialQuadNode* self, unsigned int a4, unsigned short a5, unsigned int a6)) BGSTerrainNode_ctor)(&base->unkF0, node->terrainManager, node, coordA, coordB, halfSpan);
    }
    return firstChild;  // src: GUESS (low)
}
