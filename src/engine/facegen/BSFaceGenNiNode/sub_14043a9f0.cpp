// name: BSTArray<void*>::FindOrAppend  // src: GUESS (confidence: medium) (find-or-append with AddRef on new entry)
// Find pointer in BSTArray<void*>; if absent, append it with AddRef. Returns index or -1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043a9f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043a9f0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043a9f0_p) == 0x10, "Struct_14043a9f0_p layout");
}

namespace {
// Struct_14043a9f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a9f0_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14043a9f0_item) == 0x8, "Struct_14043a9f0_item layout");
}

// Opaque_14043a9f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043a9f0_p;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad_c;
    unsigned count;
};

struct Functor {
    void* vt;
    Arr* arr;
    ~Functor() {}
};
}

extern "C" unsigned sub_14043a9f0(Arr* arr /* src: GUESS (high) */, Struct_14043a9f0_item* item /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (found index, -1 if absent)
    unsigned count = arr->count;  // src: GUESS (medium) (element count snapshot)
    unsigned i = 0;  // src: GUESS (high) (scan cursor)
    if (count) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            idx = i;
            if (arr->data[i] != item->unk00) idx = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    if (idx == 0xFFFFFFFFu) {
        Functor alloc;  // src: GUESS (medium) (allocator functor passed to grow)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.arr = arr;
        idx = BSTArrayBase_AddUninitialized(&arr->count, &alloc, arr->cap, 8);
        alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
            Struct_14043a9f0_item* slot = (Struct_14043a9f0_item*)(arr->data + idx);  // src: GUESS (medium) (new element slot)
            slot->unk00 = item->unk00;
            Opaque_14043a9f0_p* p = (Opaque_14043a9f0_p*)item->unk00;  // src: GUESS (medium) (object to AddRef)
            // Refcount is the uint32 at +0x8 of NiRefObject-derived objects.
            if (p) _InterlockedIncrement((volatile long*)((Struct_14043a9f0_p*)p)->unk08);
            slot->unk00 = p;
        }
    }
    return idx;
}
