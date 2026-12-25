// name: BSTArray_FindOrAppendAddRef  // src: GUESS (confidence: medium) (linear search for value, else grows array via ReserveSlot, stores and InterlockedIncrements refcount)
// sub_1401f7270: BSTArray<void*> find-or-append (AddRef on insert); returns index or -1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f7270_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7270_v {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f7270_v) == 0x10, "Struct_1401f7270_v layout");
}

// Opaque_1401f7270_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f7270_v;

namespace {
// Struct_1401f7270_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7270_slot {
    void* unk00;  // 00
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
            if (arr->data[i] != value->unk00) index = 0xFFFFFFFFu;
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
            slot->unk00 = value->unk00;
            Opaque_1401f7270_v* v = (Opaque_1401f7270_v*)value->unk00;  // src: GUESS (medium)
            if (v) _InterlockedIncrement((volatile long*)((Struct_1401f7270_v*)v)->unk08);  // AddRef at refcount slot
            slot->unk00 = v;
        }
    }
    return index;  // src: GUESS (low)
}
