// name: Object::operator=(const Object& src)  // src: GUESS (confidence: low) (copy-assign of shared ptr at +0x130 and sub-objects)
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_1404bc1c0_srcShared: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc1c0_srcShared {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc1c0_srcShared) == 0x10, "Struct_1404bc1c0_srcShared layout");
}

namespace {
// Struct_1404bc1c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc1c0_dst {
    unsigned char _pad_0[0x38];
    unsigned char vertices[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x30];          // 68  src: SHAPE (embedded object: address only)
    unsigned char portalDoors[0x18];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indices[0x18];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char grid[0x30];          // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char references[0x38];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* shared;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1404bc1c0_dst) == 0x138, "Struct_1404bc1c0_dst layout");
}

namespace {
// Struct_1404bc1c0_dstShared: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc1c0_dstShared {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc1c0_dstShared) == 0xC, "Struct_1404bc1c0_dstShared layout");
}

namespace {
struct Struct_1404bc1c0_srcObj;
}

namespace {
// Struct_1404bc1c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc1c0_src {
    Struct_1404bc1c0_srcObj* navmesh;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404bc1c0_src) == 0x8, "Struct_1404bc1c0_src layout");
}

namespace {
// Struct_1404bc1c0_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc1c0_srcObj {
    unsigned char _pad_0[0x38];
    unsigned char vertices[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x30];          // 68  src: SHAPE (embedded object: address only)
    unsigned char portalDoors[0x18];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indices[0x18];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char grid[0x30];          // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char references[0x38];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* shared;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc1c0_srcObj) == 0x138, "Struct_1404bc1c0_srcObj layout");
}

extern "C" long long BSTArray_NavMeshPortalDoor_Assign(void* a, void* b);  // 1404bf0f0
extern "C" char BSTArray_NavMeshRecord0x10_Assign(void* a, void* b);  // 1404bf610
extern "C" char CopyRefCountedPtrArray(void* a, void* b);  // 1404bf9c0
extern "C" bool BSTArray_unsigned_short_Assign(void* a, void* b);  // 1404bef40
extern "C" void BSNavmeshGrid_CopyTo(void* a, void* b);  // 1411ddcf0
extern "C" bool BSTArray_AssignFrom(const void* a, void* b);  // 1404bf410
extern "C" bool BSTArray_NavMeshVertex_Assign(const void* a, void* b);  // 1404bf7c0

extern "C" long long sub_1404bc1c0(Struct_1404bc1c0_dst* dst /* src: GUESS (medium) */, Struct_1404bc1c0_src* src /* src: GUESS (medium) */) {
    Struct_1404bc1c0_dstShared* dstShared = (Struct_1404bc1c0_dstShared*)dst->shared;  // src: GUESS (medium)
    Struct_1404bc1c0_srcObj* srcObj = src->navmesh;  // src: GUESS (medium)
    void* srcShared = srcObj->shared;  // src: GUESS (medium)
    if (dstShared != srcShared) {
        // retain the new shared object before releasing the old one
        if (dstShared)
            _InterlockedIncrement((volatile long*)&dstShared->refCount);
        srcObj->shared = dstShared;
        // drop the old shared object's refcount; destroy it when the last reference goes
        if (srcShared && _InterlockedExchangeAdd((volatile long*)((Struct_1404bc1c0_srcShared*)srcShared)->refCount, -1) == 1)
            ((PolymorphicObject*)srcShared)->DeletingDtor(1);
    }
    // copy each sub-object in turn (offsets 0x38, 0x50, 0x68, 0xB0, 0xC8, 0xF8, then 0x98 last for the return value)
    BSTArray_NavMeshVertex_Assign(&dst->vertices, &src->navmesh->vertices);
    BSTArray_NavMeshRecord0x10_Assign(&dst->unk50, &src->navmesh->unk50);
    BSTArray_AssignFrom(&dst->unk68, &src->navmesh->unk68);
    BSTArray_unsigned_short_Assign(&dst->indices, &src->navmesh->indices);
    BSNavmeshGrid_CopyTo(&dst->grid, &src->navmesh->grid);
    CopyRefCountedPtrArray(&dst->references, &src->navmesh->references);
    return BSTArray_NavMeshPortalDoor_Assign(&dst->portalDoors, &src->navmesh->portalDoors);
}
