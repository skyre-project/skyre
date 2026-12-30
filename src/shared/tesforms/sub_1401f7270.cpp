// name: BSTArray_FindOrAppendAddRef  // src: GUESS (confidence: medium) (linear search for value, else grows array via ReserveSlot, stores and InterlockedIncrements refcount)
// sub_1401f7270: BSTArray<void*> find-or-append (AddRef on insert); returns index or -1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f7270_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7270_v {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7270_v) == 0x10, "Struct_1401f7270_v layout");
}

// Opaque_1401f7270_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f7270_v;

namespace {
// Struct_1401f7270_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7270_slot {
    void* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7270_slot) == 0x8, "Struct_1401f7270_slot layout");
}

struct IAllocatorFunctor;

namespace {
struct BArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};

struct AllocFn {
    void* vt;
    BArr* arr;
};

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" unsigned sub_1401f7270(BArr* arr /* src: GUESS (medium) */, Struct_1401f7270_slot* value /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium) (-1 means not found)
    unsigned count = arr->count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        do {
            if (index != 0xFFFFFFFFu) break;
            index = i;
            if (arr->data[i] != value->item) index = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    if (index == 0xFFFFFFFFu) {
        // Not found: grow the array through the allocator, then store and AddRef.
        AllocFn f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = arr;
        index = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->cap, 8);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu) {
            Struct_1401f7270_slot* slot = (Struct_1401f7270_slot*)(arr->data + index);  // src: GUESS (medium)
            slot->item = value->item;
            Opaque_1401f7270_v* v = (Opaque_1401f7270_v*)value->item;  // src: GUESS (medium)
            if (v) _InterlockedIncrement((volatile long*)((Struct_1401f7270_v*)v)->refCount);  // AddRef at refcount slot
            slot->item = v;
        }
    }
    return index;  // src: GUESS (low)
}
