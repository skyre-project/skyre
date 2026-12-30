// bhkCollisionFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionFilter.h
#include "types/hkpShapeContainer.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpShape.h"
#include "types/bhkShape.h"
#include "types/hkpCollidable.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include "types/bhkCollisionFilter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14107c5a0_chainA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107c5a0_chainA {
    unsigned char _pad_0[0x18];
    char* parent;                        // 18  src: GUESS (low) (field of hkpCdBody)
};
static_assert(sizeof(Struct_14107c5a0_chainA) == 0x20, "Struct_14107c5a0_chainA layout");
}

namespace {
// Struct_14107c690_shapeInput: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107c690_shapeInput {
    unsigned char _pad_0[0x20];
    unsigned int collisionFilterInfo;                 // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c690_shapeInput) == 0x24, "Struct_14107c690_shapeInput layout");
}

namespace {
// Struct_14107c6f0_rayInput: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107c6f0_rayInput {
    unsigned char _pad_0[0x24];
    unsigned int collisionFilterInfo;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c6f0_rayInput) == 0x28, "Struct_14107c6f0_rayInput layout");
}

namespace {
// Struct_14107c6f0_collidable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107c6f0_collidable {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c6f0_collidable) == 0x30, "Struct_14107c6f0_collidable layout");
}

namespace {
// Struct_14107f300_tlsData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107f300_tlsData {
    unsigned char _pad_0[0x58];
    void* heapAllocator;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107f300_tlsData) == 0x60, "Struct_14107f300_tlsData layout");
}

namespace {
// Struct_14107c5a0_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c5a0_nodeB {
    unsigned char _pad_0[0x18];
    char* parent;                        // 18  src: GUESS (low) (field of hkpCdBody)
};
static_assert(sizeof(Struct_14107c5a0_nodeB) == 0x20, "Struct_14107c5a0_nodeB layout");
}

namespace {
// Struct_14107c720_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c720_cur {
    unsigned char _pad_0[0x18];
    char* parent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c720_cur) == 0x20, "Struct_14107c720_cur layout");
}

namespace {
// Struct_14107c720_parentA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c720_parentA {
    unsigned char _pad_0[0x18];
    char* parent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c720_parentA) == 0x20, "Struct_14107c720_parentA layout");
}

namespace { struct Struct_14107c5a0_queryShape; struct Struct_14107c720_infoA; struct Struct_14107c720_infoA; }

namespace {
// Struct_14107c5a0_queryResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c5a0_queryResult {
    unsigned char _pad_0[0x10];
    Struct_14107c5a0_queryShape* unk10; // 10
};
static_assert(sizeof(Struct_14107c5a0_queryResult) == 0x18, "Struct_14107c5a0_queryResult layout");
}

namespace {
// Struct_14107c5a0_queryShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c5a0_queryShape {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14107c5a0_queryShape) == 0x28, "Struct_14107c5a0_queryShape layout");
}

namespace {
// Struct_14107c720_infoA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c720_infoA {
    unsigned char _pad_0[0x20];
    int materialId;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14107c720_infoA) == 0x28, "Struct_14107c720_infoA layout");
}


namespace {
// Struct_14107c720_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c720_shapeA {
    unsigned char _pad_0[0x10];
    Struct_14107c720_infoA* infoA;      // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14107c720_shapeA) == 0x18, "Struct_14107c720_shapeA layout");
}

namespace {
// Struct_14107c720_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c720_shapeB {
    unsigned char _pad_0[0x10];
    Struct_14107c720_infoA* infoB;      // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14107c720_shapeB) == 0x18, "Struct_14107c720_shapeB layout");
}
extern "C" unsigned char DAT_1433376c8_dummy_unused_guard;
extern "C" unsigned int DAT_1433376c8;
extern "C" unsigned char bhkCollisionFilter_CompareFilterInfo(bhkCollisionFilter* self, unsigned int infoA, unsigned int infoB);  // 14107c870
extern "C" int dword_1433376C8;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void crt_global_delete(void* self, unsigned size);  // 141177a80
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
#define CALL1(x) try { x; } catch (...) { throw; }
// Calls sub_14107c870 with (a1-0x10, a3->+0x2C, a4->+0x2C), stores the byte result to a2, returns a2.
namespace {
// Struct_14107c570_collidableA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107c570_collidableA {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107c570_collidableA) == 0x30, "Struct_14107c570_collidableA layout");
}

// sub_14107c5a0  name: bhkCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpShapeCollectionFilter; Havok's name for it; CommonLib: IsCollisionEnabled2)
unsigned char* bhkCollisionFilter::isCollisionEnabled(unsigned char* outResult /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, char* chainA /* src: GUESS (medium) */, char* chainB /* src: GUESS (medium) */, char* queryObj /* src: GUESS (medium) */, unsigned int queryId /* src: GUESS (medium) */) {
    SKD_FN(14107c5a0);
    char* self /* src: GUESS (low) */ = (char*)this;
    char queryBuf[0x200];  // src: GUESS (low)
    char* nodeA;  // src: GUESS (medium)
    // walk chain A to its tail node (+0x18 is the next link)
    for (nodeA = ((Struct_14107c5a0_chainA*)chainA)->parent; nodeA; nodeA = (char*)((hkpCdBody*)nodeA)->parent)
        chainA = nodeA;
    unsigned int flagsA = ((hkpCollidable*)chainA)->broadPhaseHandle.collisionFilterInfo;  // src: GUESS (medium)
    char* tailB = chainB;  // src: GUESS (medium)
    // walk chain B to its tail node (+0x18 is the next link)
    for (Struct_14107c5a0_nodeB* nodeB = (Struct_14107c5a0_nodeB*)*(char**)&((hkpCdBody*)chainB)->parent; nodeB; nodeB = (Struct_14107c5a0_nodeB*)nodeB->parent)
        tailB = (char*)nodeB;
    unsigned int flagsB = ((hkpCollidable*)tailB)->broadPhaseHandle.collisionFilterInfo;  // src: GUESS (medium)
    if (queryId != 0xFFFFFFFFu && (flagsB & 0x7F) == 0x1E && ((hkpShape*)(*(char**)chainB))->type == 9) {
        // vtable query tags the B-side flags only for a matching type
        hkpShape* queryResult = (hkpShape*)((char * (*)(char *, unsigned int, char *))(*(const hkpShapeContainer_vtbl**)queryObj)->getChildShape)(queryObj, queryId, queryBuf);  // src: GUESS (medium)
        if (queryResult) {
            bhkShape* queryShape = (bhkShape*)queryResult->userData;  // src: GUESS (low)
            if (queryShape && queryShape->materialID == g_bhkCollisionFilter_isCollisionEnabled_7c720_data)
                flagsB |= 0x1F00u;
        }
    }
    *outResult = bhkCollisionFilter_CompareFilterInfo((bhkCollisionFilter*)(self - 0x18), flagsA, flagsB);  // src: GUESS (low)
    return outResult;  // src: GUESS (low)
}

// sub_14107c690  name: bhkCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpRayShapeCollectionFilter; Havok's name for it; CommonLib: IsCollisionEnabled)
// sub_14107c690: vtable call on a5 (slot +0x20), then sub_14107c870(a1-0x20, *(a3+0x20), result) -> byte store to a2; returns a2.
unsigned char* bhkCollisionFilter::isCollisionEnabled(unsigned char* outResult /* src: GUESS (medium) */, char* shapeInput /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, char* container /* src: GUESS (low) */, unsigned shapeKey /* src: GUESS (low) */) {
    SKD_FN(14107c690);
    // Virtual query on the container; slot 0x20 is the IsCollisionEnabled entry.
    unsigned collisionEnabled = (*(unsigned (**)(void*, unsigned))(*(char**)container + 0x20))(container, shapeKey); // src: GUESS (medium)
    *outResult = bhkCollisionFilter_CompareFilterInfo((bhkCollisionFilter*)(((char*)this) - 0x20), ((Struct_14107c690_shapeInput*)shapeInput)->collisionFilterInfo, collisionEnabled);  // src: GUESS (low)
    return outResult;  // src: GUESS (low)
}

// sub_14107c6f0  name: bhkCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpRayCollidableFilter; Havok's name for it; CommonLib: IsCollisionEnabled)
// sub_14107c6f0: calls sub_14107c870(a1-0x28, a3->dword[0x24], a4->dword[0x2c]), stores byte result to a2, returns a2.
char* bhkCollisionFilter::isCollisionEnabled(char* result /* src: GUESS (high) */, char* rayInput /* src: GUESS (medium) */, char* collidable /* src: GUESS (medium) */) {
    SKD_FN(14107c6f0);
    // Output byte is written through result and the same pointer is returned.
    unsigned char hit = bhkCollisionFilter_CompareFilterInfo((bhkCollisionFilter*)(((char*)this) - 0x28), ((Struct_14107c6f0_rayInput*)rayInput)->collisionFilterInfo, ((Struct_14107c6f0_collidable*)collidable)->collisionFilterInfo);  // src: GUESS (medium)
    *result = hit;
    return result;
}

// sub_14107c720  name: bhkCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpShapeCollectionFilter; Havok's name for it; CommonLib: IsCollisionEnabled1)
// sub_14107c720: resolves two flag words via vtable lookups, then stores sub_14107c870(...) into *a2 and returns a2.
unsigned char* bhkCollisionFilter::isCollisionEnabled(unsigned char* result /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */, char* bodyA /* src: GUESS (medium) */, char* bodyB /* src: GUESS (medium) */, char* containerA /* src: GUESS (low) */, char* containerB /* src: GUESS (low) */, unsigned int keyA /* src: GUESS (low) */, unsigned int keyB /* src: GUESS (low) */) {
    SKD_FN(14107c720);
    bhkCollisionFilter* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> bhkCollisionFilter)
    // Walk each body's parent chain (+0x18) to its root node.
    char* rootB = bodyB;  // src: GUESS (medium)
    for (Struct_14107c720_cur* cur = (Struct_14107c720_cur*)*(char**)&((hkpCdBody*)bodyB)->parent; cur; cur = (Struct_14107c720_cur*)cur->parent)  // src: GUESS (medium)
        rootB = (char*)cur;
    Struct_14107c720_parentA* parentA = (Struct_14107c720_parentA*)*(char**)&((hkpCdBody*)bodyA)->parent;  // src: GUESS (medium)
    char* rootA = bodyA;  // src: GUESS (medium)
    unsigned int flagsB = ((hkpCollidable*)rootB)->broadPhaseHandle.collisionFilterInfo;  // src: GUESS (medium)
    for (; parentA; parentA = (Struct_14107c720_parentA*)parentA->parent)
        rootA = (char*)parentA;
    unsigned int flagsA = ((hkpCollidable*)rootA)->broadPhaseHandle.collisionFilterInfo;  // src: GUESS (medium)
    unsigned char buf[512];  // src: GUESS (medium) scratch for the shape lookup
    // Layer 0x1E shapes with a valid key get the 0x1F00 group bits when the layer matches.
    if (keyA != 0xFFFFFFFFu && (flagsA & 0x7F) == 0x1E && ((hkpShape*)(*(char**)bodyA))->type == 9) {
        Struct_14107c720_shapeA* shapeA = (Struct_14107c720_shapeA*)((char * (*)(void *, unsigned int, void *))(*(const hkpShapeContainer_vtbl**)containerA)->getChildShape)(containerA, keyA, buf);  // src: GUESS (medium)
        if (shapeA) {
            Struct_14107c720_infoA* infoA = shapeA->infoA;  // src: GUESS (low)
            if (infoA) {
                if (infoA->materialId == dword_1433376C8)
                    flagsA |= 0x1F00u;
            }
        }
    }
    if (keyB != 0xFFFFFFFFu && (flagsB & 0x7F) == 0x1E && ((hkpShape*)(*(char**)bodyB))->type == 9) {
        Struct_14107c720_shapeB* shapeB = (Struct_14107c720_shapeB*)((char * (*)(void *, unsigned int, void *))(*(const hkpShapeContainer_vtbl**)containerB)->getChildShape)(containerB, keyB, buf);  // src: GUESS (medium)
        if (shapeB) {
            Struct_14107c720_infoA* infoB = shapeB->infoB;  // src: GUESS (low)
            if (infoB) {
                if (infoB->materialId == dword_1433376C8)
                    flagsB |= 0x1F00u;
            }
        }
    }
    *result = bhkCollisionFilter_CompareFilterInfo((bhkCollisionFilter*)((char*)self - 0x18), flagsA, flagsB);
    return result;
}

// sub_14107f300  name: bhkCollisionFilter::~bhkCollisionFilter  // src: COMMONLIB (vtable slot 0x0: ~bhkCollisionFilter() override)
// sub_14107f300: Havok ray-filter destructor (scalar deleting form): destroys two pointer arrays,
// resets the vtables, and (a2 bit0) frees the object through the thread's allocator unless bit2 selects
// the in-place release path.
bhkCollisionFilter* bhkCollisionFilter::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14107f300);
    CALL1(CRT_EHVectorDestructorIterator(this->collisionBoneNames, 8, 0x20, (void (*)(void*))BSFixedString_Release));
    CALL1(CRT_EHVectorDestructorIterator(this->collisionLayerNames, 8, 0x40, (void (*)(void*))BSFixedString_Release));
    bhkCollisionFilter_pInstance = 0;
    (*(void**)&static_cast<hkpRayCollidableFilter&>(*this)) = hkpRayCollidableFilter_vftable;
    (*(void**)&static_cast<hkpRayShapeCollectionFilter&>(*this)) = hkpRayShapeCollectionFilter_vftable;
    (*(void**)&static_cast<hkpShapeCollectionFilter&>(*this)) = hkpShapeCollectionFilter_vftable;
    (*(void**)&static_cast<hkpCollidableCollidableFilter&>(*this)) = hkpCollidableCollidableFilter_vftable;
    (*(void**)this) = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) == 0) {
    unsigned short memSize = this->memSizeAndFlags; // src: GUESS (medium)
    unsigned int allocSize; // src: GUESS (medium)
    if (memSize == 0xFFFF)
        allocSize = 0x7E0;
    else
        allocSize = memSize;
    char* tlsData; // src: GUESS (medium)
    CALL1(tlsData = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter));
    void* memManager = ((Struct_14107f300_tlsData*)tlsData)->heapAllocator; // src: GUESS (low)
    CALL1(((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)memManager)->blockFree)(memManager, (void*)this, allocSize));  // class: GUESS (confidence: medium) (read, not recorded)
    return this;
    }
    CALL1(crt_global_delete((void*)this, 0x7E0));
    return this;
}

// sub_14107c570  name: bhkCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpCollidableCollidableFilter; Havok's name for it; CommonLib: IsCollisionEnabled)
char* bhkCollisionFilter::isCollisionEnabled_14107c570(char* outResult /* src: GUESS (high) */, void* collidableA__p, void* collidableB__p) {
    SKD_FN(14107c570);
    s64 filterBase /* src: GUESS (medium) */ = (s64)this;
    Struct_14107c570_collidableA* collidableA /* src: GUESS (medium) */ = (Struct_14107c570_collidableA*)collidableA__p;
    Struct_14107c570_collidableA* collidableB /* src: GUESS (medium) */ = (Struct_14107c570_collidableA*)collidableB__p;
    // filterBase is the bhkCollisionFilter subobject at +0x10, hence the -0x10 adjustment.
    *outResult = (char)((unsigned char (*)(__int64, unsigned int, unsigned int))bhkCollisionFilter_CompareFilterInfo)(filterBase - 0x10, collidableA->collisionFilterInfo, collidableB->collisionFilterInfo);  // src: GUESS (low)
    return outResult;  // src: GUESS (low)
}

// sub_14107cb70  name: bhkCollisionFilter::SetLayerCollisionMask  // src: GUESS (confidence: medium) (writes a 64-bit per-layer collide mask at +0x1d0 and mirrors the layer bit into 47 rows)
// sub_14107cb70 -- collision filter: set layer `layer`'s 64-bit "collides with" row at +0x1d0 to `mask` and mirror
// it into column `layer` of the first 47 rows (bit i of mask -> row i bit `layer`).
void bhkCollisionFilter::SetLayerCollisionMask(int layer /* src: GUESS (high) */, u64 mask /* src: GUESS (medium) */) {
    SKD_FN(14107cb70);
    u64 bit = 1ull << layer;  // src: GUESS (high)
    this->layerBitfields[layer] = mask;
    u64* row = this->layerBitfields;  // src: GUESS (medium) walks the 64-bit layer masks
    u64 m = 1;  // src: GUESS (low)
    for (s64 n = 0x2f; n; --n) {  // src: GUESS (low)
        if (mask & m) *row |= bit;
        else *row &= ~bit;
        m += m;
        ++row;
    }
}
