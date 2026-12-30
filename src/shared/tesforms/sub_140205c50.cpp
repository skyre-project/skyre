// name: BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 140204ba0 and 140205e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 152)
// sub_140205c50: release refcounted array at a1[0] (count dword at +0x10), free it, zero count, tail-call sub_140ce0f30.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140205c50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205c50_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140205c50_obj) == 0x10, "Struct_140205c50_obj layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140205c50(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** elems = (void**)holder->data;  // src: GUESS (medium)
    unsigned* countPtr = &holder->size;  // src: GUESS (medium)
    if (elems) {
        if (*countPtr) {
            unsigned remaining = *countPtr;  // src: GUESS (medium)
            do {
                // Each element is a refcounted object; drop one ref and destroy at zero.
                Struct_140205c50_obj* obj = (Struct_140205c50_obj*)*elems;  // src: GUESS (medium)
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++elems;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void**))BSTArrayHeapAllocator_dtor)((void**)holder);
}
