// name: HealthDamageFunctor::~HealthDamageFunctor  // src: GUESS (confidence: low) (frees a BSTArray at offset 0, tears down a member at +0x10, then runs a final cleanup; destructor sh)
// sub_140804840: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Free the array buffer only if it is allocated, then tear down the member at +0x10 and finish.
extern "C" void sub_140804840(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        }
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
