// BSFlatQuadConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlatQuadConstructor.h
#include "types/BSFlatQuadConstructor.h"
#include <stdint.h>
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct IAllocatorFunctor;
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
// 140ce0c10
namespace {

struct ScrapAllocFunctor {
    void* allocator;
    __forceinline ScrapAllocFunctor(void* a) : allocator(a) {
        *(void***)this = vtbl_1417efb40;
    }
    virtual ~ScrapAllocFunctor() {}
};

struct Vec3 {
    float x, y, z;
};

struct ScrapArrayVec3 {
    void* unk0;
    Vec3* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;

    __forceinline void reserve(unsigned req) {
        ScrapAllocFunctor fn(this);
        BSTArrayBase_SetAllocSize(&size, &fn, cap, req, 12);
    }

    __forceinline Vec3& push() {
        ScrapAllocFunctor fn(this);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 12);
        return data[idx];
    }
};

struct ScrapArrayU16 {
    void* unk0;
    uint16_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;

    __forceinline void reserve(unsigned req) {
        ScrapAllocFunctor fn(this);
        BSTArrayBase_SetAllocSize(&size, &fn, cap, req, 2);
    }

    __forceinline uint16_t& push() {
        ScrapAllocFunctor fn(this);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 2);
        return data[idx];
    }
};

}

// sub_141573f90  name: BSFlatQuadConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSFlatQuadConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Scalar deleting destructor: run dtor sub_14158fb70, free 0x10-byte object if (flags & 1), return this.
BSFlatQuadConstructor* BSFlatQuadConstructor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141573f90);
    BSShapeConstructor_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1415934b0  name: BSFlatQuadConstructor::CreateTriangleData  // src: LE_MAP (?CreateTriangleData@BSFlatQuadConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@G@@@Z, matched by vtable slot 0x1 of BSFlatQuadConstructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415934b0: populates quad vertex and index scrap arrays from half-extents at halfExtents+8 / halfExtents+0xC
unsigned int BSFlatQuadConstructor::CreateTriangleData_1415934b0(void* object__p, void* normals /* src: GUESS (medium) */, void* a4__p) {
    SKD_FN(1415934b0);
    const float* halfExtents = (const float*)this;
    ScrapArrayVec3* object /* src: GUESS (low) */ = (ScrapArrayVec3*)object__p;
    ScrapArrayU16* indices = (ScrapArrayU16*)a4__p;
    (void)normals;
    object->reserve(4);
    indices->reserve(6);

    {
        float y = halfExtents[2] * 0.5f;
        float x = halfExtents[3] * 0.5f;
        Vec3& v = object->push();
        v.x = x;
        v.y = y;
        v.z = 0.0f;
    }
    {
        float y = halfExtents[2] * -0.5f;
        float x = halfExtents[3] * 0.5f;
        Vec3& v = object->push();
        v.x = x;
        v.y = y;
        v.z = 0.0f;
    }
    {
        float y = halfExtents[2] * -0.5f;
        float x = halfExtents[3] * -0.5f;
        Vec3& v = object->push();
        v.x = x;
        v.y = y;
        v.z = 0.0f;
    }
    {
        float y = halfExtents[2] * 0.5f;
        float x = halfExtents[3] * -0.5f;
        Vec3& v = object->push();
        v.x = x;
        v.y = y;
        v.z = 0.0f;
    }

    indices->push() = 0;
    indices->push() = 2;
    indices->push() = 1;
    indices->push() = 0;
    indices->push() = 3;
    indices->push() = 2;

    return (unsigned int)(bool)(true);
}
