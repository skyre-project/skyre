// name: BSTArray_InsertElem16  // src: GUESS (confidence: low) (insert-at-index into 16-byte element array, copies entry, AddRefs payload; owner class unclear)
// sub_14071e6a0: BSTArray<elem16> insert-at-index with heap allocator functor; copies element and AddRefs payload.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14071e6a0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071e6a0_payload {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071e6a0_payload) == 0xC, "Struct_14071e6a0_payload layout");
}

namespace {
// Struct_14071e6a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071e6a0_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14071e6a0_dst) == 0x10, "Struct_14071e6a0_dst layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    AllocFunctor(char* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_14071e6a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14071e6a0_dst* src /* src: GUESS (medium) */) {
    AllocFunctor allocator(((char*)array));  // src: GUESS (medium)
    bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 0x10);  // src: GUESS (medium)
    if (inserted) {
        // slot at index: 16-byte element, copy entry then take a reference on the payload
        Struct_14071e6a0_dst* dst = &((Struct_14071e6a0_dst*)array->data)[(size_t)index];  // src: GUESS (medium)
        dst->unk00 = src->unk00;
        dst->payload = src->payload;
        Struct_14071e6a0_payload* payload = (Struct_14071e6a0_payload*)src->payload;  // src: GUESS (medium)
        if (payload)
            _InterlockedIncrement((volatile long*)&payload->refCount);
        dst->payload = payload;
    }
    return inserted;  // src: GUESS (low)
}
