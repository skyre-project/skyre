// name: BSTSmartPointerArray::Clear  // src: GUESS (confidence: low) (releases refcounted elements at stride 16, frees buffer via helper, zeroes count at +0x10)
// BSTArray<smart_ptr>-style destructor: release elements, free buffer, zero size, run member/base dtors
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_1411e9340_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e9340_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e9340_obj) == 0xC, "Struct_1411e9340_obj layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct BaseGuard {
    void* p;
    __forceinline ~BaseGuard() { BSTArrayHeapAllocator_dtor(p); }
};
struct SizeGuard {
    void* p;
    __forceinline ~SizeGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" void sub_1411e9340(clib::BSTArray<void>* self /* src: GUESS (medium) array object */) {
    BaseGuard baseGuard;
    baseGuard.p = self;  // src: GUESS (low)
    char** elements = (char**)self->data;  // src: GUESS (medium) first element of the array buffer
    unsigned* sizePtr = &self->size;  // src: GUESS (medium) element count at +0x10
    SizeGuard sizeGuard;
    sizeGuard.p = sizePtr;  // src: GUESS (low)
    if (elements) {
        unsigned count = *sizePtr;  // src: GUESS (medium) number of elements
        if (count) {
            size_t remaining = count;  // src: GUESS (medium) loop counter
            do {
                Struct_1411e9340_obj* obj = (Struct_1411e9340_obj*)*elements;  // src: GUESS (medium) element object
                // refcount lives at +8; release the object when this drops the last reference
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                elements += 2;
            } while (--remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);  // frees the buffer
        *sizePtr = 0;
    }
}
