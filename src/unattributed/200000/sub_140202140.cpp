// name: BSTSmartPointerArray::Destroy  // src: GUESS (confidence: low) (releases refcounted elements atomic decrement at +8, frees the array, zeroes count at +0x10, then ta)
// Releases refcounted elements of the array, frees it, zeroes count at +0x10, then tail-calls sub_140ce0f30.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140202140_arrayHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140202140_arrayHolder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202140_arrayHolder) == 0x14, "Struct_140202140_arrayHolder layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140202140(void*** arrayHolder /* src: GUESS (medium) array holder */) {
    void** elements = *arrayHolder;  // src: GUESS (medium) element pointer array
    unsigned int* countField = &((Struct_140202140_arrayHolder*)arrayHolder)->count;  // src: GUESS (high) element count at +0x10
    if (elements) {
        if (*countField) {
            unsigned long long remaining = *countField;  // src: GUESS (medium) loop counter
            do {
                NiRefObject* element = (NiRefObject*)*elements;  // src: GUESS (medium) element object
                // element carries a refcount at +0x8; release it when this drops the last ref
                if (element && _InterlockedExchangeAdd((volatile long*)&element->_refCount, -1) == 1)
                    element->DeleteThis();
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arrayHolder);
        *countField = 0;
    }
    BSTArrayBase_dtor_e0ca0(countField);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arrayHolder);
}
