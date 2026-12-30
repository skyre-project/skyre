// VCombatPathDestinationNone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VCombatPathDestinationNone.h
#include "types/VCombatPathDestinationNone.h"
#include "types/Struct_1408ce460.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1408ce460_dstData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408ce460_dstData {
    unsigned int x;                 // 00  src: GUESS (low)
    unsigned int y;                 // 04  src: GUESS (low)
    unsigned int z;                 // 08  src: GUESS (low)
};
}
namespace {
// Struct_1408ce460_srcElem_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce460_srcElem_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1408ce460_srcElem_el) == 0xC, "Struct_1408ce460_srcElem_el layout");
}
namespace {
// Struct_1408ce460_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce460_refHolder {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce460_refHolder) == 0x84, "Struct_1408ce460_refHolder layout");
}
namespace {
// Struct_1408ce460_srcRefHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce460_srcRefHolder {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce460_srcRefHolder) == 0x74, "Struct_1408ce460_srcRefHolder layout");
}
namespace {
// Struct_1408ce460_srcElem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce460_srcElem {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (low)
    unsigned int z;                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ce460_srcElem) == 0xC, "Struct_1408ce460_srcElem layout");
}
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() {}
};
}

// sub_1408ce460  name: VCombatPathDestinationNone::VCombatPathDestinationNone  // src: GUESS (confidence: medium) (copies fields into dst, constructs inline BSTArray, bumps refcounts at +0x08 and +0x38, returns dst;)
// Copies a BSTArray-of-12-byte-records object (refcounted pointers at +0x08/+0x38) from a2 into a1; returns a1.
Struct_1408ce460* VCombatPathDestinationNone::Construct_1408ce460(Struct_1408ce460* src /* src: GUESS (medium) */) {
    SKD_FN(1408ce460);
    Struct_1408ce460* self /* src: GUESS (medium) */ = (Struct_1408ce460*)this;
    *(unsigned*)self = *(unsigned*)src;
    self->losGridMap = src->losGridMap;
    Struct_1408ce460_refHolder* refHolder = (Struct_1408ce460_refHolder*)*(char**)&src->losGridMap;  // src: GUESS (medium) refcounted object at +0x08
    if (refHolder)
        _InterlockedIncrement((volatile long*)&refHolder->refCount);
    clib::BSTArray<void>* dstArray = (clib::BSTArray<void>*)&self->points;  // src: GUESS (medium) inline array sub-object at +0x10
    BSTArrayHeapAllocator_ctor(dstArray);
    BSTArrayBase_ctor(&dstArray->size);
    {
        Functor allocFunctor;  // src: GUESS (medium) temp functor for array reserve
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = dstArray;
        BSTArrayBase_InitialReserve(&dstArray->size, &allocFunctor, src->pointCount, 0xC);
    }
    unsigned srcCount = src->pointCount;  // src: GUESS (medium) element count
    if (srcCount) {
        Struct_1408ce460_srcElem* srcElem = (Struct_1408ce460_srcElem*)*(char**)&src->points;  // src: GUESS (medium) first 12-byte record
        char* srcEnd = (char*)((Struct_1408ce460_srcElem_el*)srcElem)[(unsigned long long)srcCount].unk00;  // src: GUESS (medium) one past last record
        if ((char*)srcElem != srcEnd) {
            for (; (char*)srcElem != srcEnd; ++srcElem) {
                Functor slotFunctor;  // src: GUESS (medium) per-record allocator functor
                slotFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                slotFunctor.arr = dstArray;
                unsigned slot = BSTArrayBase_AddUninitialized(&dstArray->size, &slotFunctor,  // src: GUESS (low)
                                                              dstArray->capacity, 0xC);  // src: GUESS (low) allocated slot index
                if (slot != 0xFFFFFFFF) {
                    char* dstData = (*(char**)&dstArray->data);  // src: GUESS (medium) record storage
                    unsigned long long index3 = (unsigned long long)slot * 3;  // src: GUESS (low) slot * 12 bytes
                    ((Struct_1408ce460_dstData*)(&((unsigned int*)dstData)[index3]))->x = *(unsigned*)srcElem;
                    ((Struct_1408ce460_dstData*)(&((unsigned int*)dstData)[index3]))->y = srcElem->y;
                    ((Struct_1408ce460_dstData*)(&((unsigned int*)dstData)[index3]))->z = srcElem->z;
                }
            }
        }
    }
    self->unk28 = src->unk28;
    self->unk2C = src->unk2C;
    self->unk30 = src->unk30;
    self->losMap = src->losMap;
    Struct_1408ce460_srcRefHolder* srcRefHolder = (Struct_1408ce460_srcRefHolder*)*(char**)&src->losMap;  // src: GUESS (medium) refcounted object at +0x38
    if (srcRefHolder)
        _InterlockedIncrement((volatile long*)&srcRefHolder->refCount);
    return self;  // src: GUESS (low)
}
