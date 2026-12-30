// name: BSTArray<SkyrimVM::WaitCall,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: medium) (releases the pointer of each 16-byte item and frees; SkyrimVM's three queued wait call arrays)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409ec1f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ec1f0_data {
    unsigned char _pad_0[0x8];
    unsigned char refObject[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ec1f0_data) == 0x10, "Struct_1409ec1f0_data layout");
}

namespace {
// Struct_1409ec1f0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ec1f0_refCounted {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ec1f0_refCounted) == 0xC, "Struct_1409ec1f0_refCounted layout");
}
// sub_1409ec1f0: release array of refcounted entries at a1->data (count at a1+0x10), reset count, tail-call sub_140ce0f30(a1).
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409ec1f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    unsigned* countField = &array->size;  // src: GUESS (medium) (count lives at +0x10)
    if (array->data) {
        if (*countField) {
            char* entry = (char*)((Struct_1409ec1f0_data*)array->data)->refObject;  // src: GUESS (medium) (entries are 16 bytes, refcount at +8)
            unsigned remaining = *countField;  // src: GUESS (medium)
            do {
                Struct_1409ec1f0_refCounted* refCounted = (Struct_1409ec1f0_refCounted*)*(void**)entry;  // src: GUESS (medium)
                // release each entry whose refcount drops to zero
                if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
                    ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countField = 0;
    }
    BSTArrayBase_dtor_e0ca0(countField);
    return BSTArrayHeapAllocator_dtor(array);
}
