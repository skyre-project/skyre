// name: TESForm::AddUniqueToArray  // src: GUESS (confidence: low) (linear scan of BSTArray at +0x48 for elem, then ReserveSlot append or insert at index if absent)
// sub_140537f20: if elem absent from BSTArray at +0x48 (count +0x58, cap +0x50), set/insert elem at index a3.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140537f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537f20_self {
    unsigned char _pad_0[0x48];
    unsigned char elements[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int elementCount;                 // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140537f20_self) == 0x5C, "Struct_140537f20_self layout");
}

namespace {
// Struct_140537f20_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537f20_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140537f20_arr) == 0x18, "Struct_140537f20_arr layout");
}

// Opaque_140537f20_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140537f20_elem;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* p;
    ~Functor() {}
};
}

extern "C" void sub_140537f20(Struct_140537f20_self* self /* src: GUESS (low) */, Opaque_140537f20_elem* elem /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    if (!elem)
        return;
    Struct_140537f20_arr* arr = (Struct_140537f20_arr*)&self->elements;  // src: GUESS (medium) BSTArray at +0x48
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of elem, or -1 if absent
    unsigned count = arr->count;  // src: GUESS (medium)
    if (count) {
        unsigned idx = 0;  // src: GUESS (medium)
        do {
            if (foundIdx != 0xFFFFFFFF)
                return;
            foundIdx = idx;
            if (((void**)arr->entries)[idx] != elem)
                foundIdx = 0xFFFFFFFF;
            idx++;
        } while (idx < count);
    }
    if (foundIdx != 0xFFFFFFFF)
        return;
    {
        Functor functor;  // src: GUESS (medium) allocator functor for the array grow/insert call
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.p = arr;
        if (index == 0xFFFFFFFF) {
            // append: grow if needed, then store at returned slot
            unsigned newIdx = BSTArrayBase_AddUninitialized(&self->elementCount, &functor,  // src: GUESS (low)
                                                            arr->capacity, index + 9);
            if (newIdx != 0xFFFFFFFF)
                ((void**)arr->entries)[newIdx] = elem;
        } else if (BSTArrayBase_InsertUninitialized(&self->elementCount, &functor, arr->entries,
                                                    arr->capacity, index, 8)) {
            ((void**)arr->entries)[index] = elem;
        }
    }
}
