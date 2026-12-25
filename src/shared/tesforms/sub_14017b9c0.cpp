// name: RefCountedEntryArray::~RefCountedEntryArray  // src: GUESS (confidence: low) (releases refcounted entries at +0 with count at +0x10, frees array, tail-calls a base-style cleanup)
// sub_14017b9c0: release refcounted entry array at this+0 (count at +0x10), free it, tail-call sub_140ce0f30.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14017b9c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017b9c0_owner;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14017b9c0(Opaque_14017b9c0_owner* owner /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)owner;
    char* entries = (char*)self->data;  // src: GUESS (medium)
    unsigned* count = &self->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium)
            char* entry = entries;  // src: GUESS (medium)
            do {
                NiRefObject* obj = (NiRefObject*)*(char**)entry;  // src: GUESS (medium)
                // drop one reference; the last release frees the object via its vtable slot 1
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                entry += 0x18;
                --remaining;
            } while (remaining);
        }
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer per the known-names list
        BSTArrayHeapAllocator_Deallocate(owner);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(owner);
}
