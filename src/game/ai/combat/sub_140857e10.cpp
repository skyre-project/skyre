// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (decrements refcount at entry+8 per array element, frees at zero, then clears count and runs cleanup )
// Releases the ref-counted pointer array at a1 (count at +0x10), then runs the trailing cleanup chain.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140857e10_refObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857e10_refObject {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140857e10_refObject) == 0x10, "Struct_140857e10_refObject layout");
}

// Opaque_140857e10_arrayOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140857e10_arrayOwner;

namespace {
// Struct_140857e10_objVtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857e10_objVtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140857e10_objVtbl) == 0x10, "Struct_140857e10_objVtbl layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140857e10(Opaque_140857e10_arrayOwner* arrayOwner /* src: GUESS (high) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arrayOwner;
    void** refEntries = (void**)self->data;  // src: GUESS (medium)
    unsigned* refCount = &self->size;  // src: GUESS (high)
    if (refEntries) {
        if (*refCount) {
            unsigned remaining = *refCount;  // src: GUESS (medium)
            do {
                Struct_140857e10_refObject* refObject = (Struct_140857e10_refObject*)*refEntries;  // src: GUESS (medium)
                // Drop one reference; on the last release, call the object's virtual destructor slot.
                if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->refCount, -1) == 1) {
                    void** objVtbl = (void**)refObject->unk00;  // src: GUESS (medium)
                    ((NiRefObject*)refObject)->DeleteThis();
                }
                ++refEntries;
                --remaining;
            } while (remaining);
        }
        // Detach the array buffer, then reset the count.
        BSTArrayHeapAllocator_Deallocate(arrayOwner);
        *refCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
    BSTArrayHeapAllocator_dtor(arrayOwner);
}
