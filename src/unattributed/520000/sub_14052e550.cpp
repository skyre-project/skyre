// name: BSTArrayBase_AppendAddRefAll  // src: GUESS (confidence: medium) (reserves dst capacity, copies each src element into a new slot, and InterlockedIncrements each eleme)
// sub_14052e550: cloned from sub_1407c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray append-with-addref: reserve capacity in a2 for a1's elements, then copy and IncRef each.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14052e550_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052e550_elem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14052e550_elem) == 0x10, "Struct_14052e550_elem layout");
}

namespace {
// Struct_14052e550_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052e550_slot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052e550_slot) == 0x8, "Struct_14052e550_slot layout");
}

// Opaque_14052e550_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052e550_elem;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocF {
    void* vt;
    void* a;
    AllocF(void* v, void* x) : vt(v), a(x) {}
};
struct AllocFScoped {
    void* vt;
    void* a;
    AllocFScoped(void* x) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), a(x) {}
    ~AllocFScoped() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_14052e550(clib::BSTArray<void>* srcArr /* src: GUESS (low) */,
                              clib::BSTArray<void>* dstArr /* src: GUESS (medium) */) {
    unsigned required = dstArr->size + srcArr->size;  // src: GUESS (medium) combined element count
    unsigned cap = dstArr->capacity;  // src: GUESS (medium) current capacity
    char result = 0;
    if (cap < required) {
        AllocF g((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)dstArr);
        result = BSTArrayBase_SetAllocSize((char*)dstArr + 0x10, &g, cap, required, 8);
        if (!result)
            return result;
    }
    unsigned srcCount = srcArr->size;  // src: GUESS (medium) source element count
    if (srcCount) {
        void** cur = (void**)srcArr->data;  // src: GUESS (medium) source element cursor
        void** end = cur + srcCount;
        for (; cur != end; ++cur) {
            AllocFScoped f((void*)dstArr);
            unsigned idx = BSTArrayBase_AddUninitialized((char*)dstArr + 0x10, &f,
                                                         dstArr->capacity, 8);
            if (idx != 0xFFFFFFFF) {
                Struct_14052e550_slot* slot = (Struct_14052e550_slot*)(*(char**)dstArr + 8 * (size_t)idx);  // src: GUESS (medium) destination slot
                slot->heldRef = *cur;
                Opaque_14052e550_elem* elem = (Opaque_14052e550_elem*)*cur;  // src: GUESS (medium) element being appended
                if (elem)
                    _InterlockedIncrement((volatile long*)((Struct_14052e550_elem*)elem)->refCount);  // AddRef on element
                slot->heldRef = elem;
            }
        }
    }
    return 1;
}
