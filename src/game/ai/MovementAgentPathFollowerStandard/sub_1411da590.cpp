// name: BSTSmallArray<PathFollowerRecord>::Assign  // src: GUESS (confidence: medium) (copies 0x38-byte records with a counted pointer at +0x30; MovementAgentPathFollowerStandard::CopyState uses it)
// sub_1411da590: copy small-array of 0x38-byte records with refcount at +0x30
#include "types/BSPathingLocation.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1411da590_srcElem_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411da590_srcElem_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1411da590_copyElem_dstElem: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411da590_copyElem_dstElem {
    unsigned char _pad_0[0x30];
    void* ref;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411da590_copyElem_dstElem) == 0x38, "Struct_1411da590_copyElem_dstElem layout");
}

namespace {
// Struct_1411da590_getData_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411da590_getData_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_1411da590_getData_arr) == 0x10, "Struct_1411da590_getData_arr layout");
}

namespace {
// Struct_1411da590_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411da590_src {
    unsigned char _pad_0[0x78];
    unsigned int count;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1411da590_src) == 0x80, "Struct_1411da590_src layout");
}

namespace {
// Struct_1411da590_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411da590_dst {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x74];
    unsigned int oldCount;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1411da590_dst) == 0x80, "Struct_1411da590_dst layout");
}

struct Rec;
struct IAllocatorFunctor;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418defb8[];

extern "C" bool BSTSmallArray_SetSize_dd000(void* arr /* src: GUESS (high) small array being resized */, unsigned int newSize);  // 1411dd000
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void* BSVirtualPathingNode_ctor_036d0(void* self /* src: GUESS (medium) PathingRequest being constructed */, void* src /* src: GUESS (medium) source record */);  // 1412036d0

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct SmallAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) : vtbl(vtbl_1418defb8), alloc(a) {}
    __forceinline ~SmallAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct SmallAllocFunctorNoReset {
    void* vtbl;
    void* alloc;
    __forceinline SmallAllocFunctorNoReset(void* a) : vtbl(vtbl_1418defb8), alloc(a) {}
    __forceinline ~SmallAllocFunctorNoReset() {}
};

__forceinline char* getData(void* arr) {
    char* base = (char*)((Struct_1411da590_getData_arr*)arr)->unk08;
    if (*(int*)arr >= 0)
        base = *(char**)base;
    return base;
}

__forceinline void copyElem(char* dstElemArg, char* srcElem) {
    Struct_1411da590_copyElem_dstElem* dstElem = (Struct_1411da590_copyElem_dstElem*)dstElemArg;
    BSPathingLocation_assign(dstElem, srcElem);
    RefObj* newRef = (RefObj*)((Struct_1411da590_copyElem_dstElem*)srcElem)->ref;
    RefObj* oldRef = (RefObj*)dstElem->ref;
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement(&newRef->refCount);
        dstElem->ref = newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd(&oldRef->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
}
}  // namespace

extern "C" char sub_1411da590(Struct_1411da590_src* src, Struct_1411da590_dst* dst) {
    unsigned srcCount = src->count;  // src: GUESS (high) element count at +0x78
    if (dst->oldCount >= srcCount) {
        unsigned elemIdx = 0;  // src: GUESS (medium) index of next destination element
        if (srcCount) {
            char* srcElem = getData(src);  // src: GUESS (medium) cursor into source records
            char* srcEnd = (char*)&((Struct_1411da590_srcElem_el*)srcElem)[srcCount];  // src: GUESS (medium) one past last source record
            if (srcElem != srcEnd) {
                do {
                    char* dstElem = getData(dst) + 0x38ULL * elemIdx++;  // src: GUESS (medium) destination record
                    copyElem(dstElem, srcElem);
                    srcElem += 0x38;
                } while (srcElem != srcEnd);
                srcCount = src->count;
            }
        }
        BSTSmallArray_SetSize_dd000(dst, srcCount);
        return 1;
    }

    // Grow destination capacity before copying (high bit of +0 is a flag)
    unsigned dstCap = dst->capacity & 0x7FFFFFFFu;  // src: GUESS (medium) current capacity
    if (dstCap < srcCount) {
        SmallAllocFunctorNoReset fn(((void*)dst));
        unsigned char allocOk = BSTArrayBase_SetAllocSize(&dst->oldCount, &fn, dstCap, srcCount, 0x38);  // src: GUESS (medium) growth result
        if (!allocOk)
            return allocOk;  // src: GUESS (low)
    }

    unsigned dstOldCount = dst->oldCount;  // src: GUESS (medium) count before copy
    unsigned elemIdx = 0;  // src: GUESS (medium) index of next destination element
    unsigned count = src->count;
    if (count) {
        char* srcElem = getData(src);  // src: GUESS (medium) cursor into source records
        char* srcEnd = (char*)&((Struct_1411da590_srcElem_el*)srcElem)[count];  // src: GUESS (medium) one past last source record
        for (; srcElem != srcEnd; srcElem += 0x38) {
            if (elemIdx < dstOldCount) {
                char* dstElem = getData(dst) + 0x38ULL * elemIdx++;  // src: GUESS (medium) destination record
                copyElem(dstElem, srcElem);
            } else {
                unsigned newElemIdx;  // src: GUESS (medium) slot allocated for a new element
                {
                    SmallAllocFunctor fn(((void*)dst));
                    newElemIdx = BSTArrayBase_AddUninitialized(&dst->oldCount, &fn, dst->capacity & 0x7FFFFFFFu, 0x38);
                }
                if (newElemIdx != 0xFFFFFFFFu) {
                    BSPathingLocation* dstElem = (BSPathingLocation*)&((Struct_1411da590_srcElem_el*)(getData(dst)))[newElemIdx];  // src: GUESS (medium) destination record
                    BSVirtualPathingNode_ctor_036d0(dstElem, srcElem);
                }
            }
        }
    }
    return 1;
}
