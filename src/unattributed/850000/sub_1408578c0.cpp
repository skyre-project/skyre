// name: BSTArray_CopyRefCountedElements  // src: GUESS (confidence: medium) (copies source elements into dst with refcount inc/dec, grows capacity via allocator, returns bool li)
// BSTArray<refcounted ptr> copy/assign from a1's array into a2 with capacity growth via allocator functor.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408578c0_srcIt: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408578c0_srcIt {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408578c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408578c0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408578c0_obj) == 0x10, "Struct_1408578c0_obj layout");
}

namespace {
// Struct_1408578c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408578c0_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408578c0_src) == 0x20, "Struct_1408578c0_src layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void BSTSmartPointerArray_Resize_58090(char* a, unsigned n);  // 140858090
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Functor {
    void* vt;
    char* a2;
    ~Functor() {}
};
}

extern "C" char sub_1408578c0(Struct_1408578c0_src* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned count = src->count;  // src: GUESS (medium) source element count
    if (dst->size >= count) {
        unsigned long long index = 0;  // src: GUESS (medium) destination index
        if (count) {
            char** srcIt = (char**)src->entries;  // src: GUESS (medium) source iterator
            char** srcEnd = srcIt + count;  // src: GUESS (medium) source end
            if (srcIt != srcEnd) {
                do {
                    char** dstSlot = *(char***)dst + index;  // src: GUESS (medium) destination slot
                    index = (unsigned)(index + 1);
                    char* oldObj = *dstSlot;  // src: GUESS (medium) previous element
                    char* newObj = *srcIt;  // src: GUESS (medium) incoming element
                    if (oldObj != newObj) {
                        if (newObj)
                            _InterlockedIncrement((long volatile*)&((Struct_1408578c0_srcIt*)newObj)->refCount[0]);
                        *dstSlot = newObj;
                        if (oldObj) {
                            if (!_InterlockedDecrement((long volatile*)&((NiRefObject*)oldObj)->_refCount))
                                ((NiRefObject*)oldObj)->DeleteThis();
                        }
                    }
                    ++srcIt;
                } while (srcIt != srcEnd);
                count = src->count;
            }
        }
        BSTSmartPointerArray_Resize_58090((char*)dst, count);
        return 1;
    }

    unsigned cap = dst->capacity;  // src: GUESS (medium) current capacity
    unsigned char result = 0;
    bool go = cap >= count;  // src: GUESS (medium) capacity sufficient flag
    if (!go) {
        Functor growFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)dst)};  // src: GUESS (medium) allocator functor for growth
        result = BSTArrayBase_SetAllocSize(&dst->size, &growFunctor, cap, count, 8);
        go = result != 0;
    }
    if (!go)
        return result;

    {
        unsigned dstSize = dst->size;  // src: GUESS (medium) destination size
        unsigned long long dstIdx = 0;  // src: GUESS (medium) destination index
        unsigned srcCount = src->count;  // src: GUESS (medium) source element count
        if (srcCount) {
            char** srcIt = (char**)src->entries;  // src: GUESS (medium) source iterator
            char** srcEnd = srcIt + srcCount;  // src: GUESS (medium) source end
            for (; srcIt != srcEnd; ++srcIt) {
                if ((unsigned)dstIdx >= dstSize) {
                    Functor appendFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)dst)};  // src: GUESS (medium) allocator functor for append
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&dst->size, &appendFunctor,  // src: GUESS (low)
                                                                    dst->capacity, 8);  // src: GUESS (medium) index of new slot
                    appendFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (newIdx != 0xFFFFFFFF) {
                        char** dstSlot = *(char***)dst + newIdx;  // src: GUESS (medium) destination slot
                        *dstSlot = *srcIt;
                        Struct_1408578c0_obj* obj = (Struct_1408578c0_obj*)*srcIt;  // src: GUESS (medium) incoming element
                        if (obj)
                            _InterlockedIncrement((long volatile*)&obj->refCount);
                        *dstSlot = (char*)obj;
                    }
                } else {
                    char** dstSlot = *(char***)dst + dstIdx;  // src: GUESS (medium) destination slot
                    dstIdx = (unsigned)(dstIdx + 1);
                    char* oldObj = *dstSlot;  // src: GUESS (medium) previous element
                    char* newObj = *srcIt;  // src: GUESS (medium) incoming element
                    if (oldObj != newObj) {
                        if (newObj)
                            _InterlockedIncrement((long volatile*)&((Struct_1408578c0_srcIt*)newObj)->refCount[0]);
                        *dstSlot = newObj;
                        if (oldObj && !_InterlockedDecrement((long volatile*)&((NiRefObject*)oldObj)->_refCount))
                            ((NiRefObject*)oldObj)->DeleteThis();
                    }
                }
            }
        }
    }
    return 1;
}
