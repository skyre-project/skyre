// name: BGSScene::ClearActionArray  // src: GUESS (confidence: low) (frees array data if present, zeroes count, then tail-calls a cleanup helper; the element type is unk)
// sub_1403aa380: if *(void**)a1 != null { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-jump sub_140ce0f30(a1)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1403aa380(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;  // clears the array's count before the helper call
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
