// name: ClearArrayAndMember  // src: GUESS (confidence: low) (frees the array buffer if allocated, zeroes size, destroys the member at +0x10, then calls a base te)
// sub_1401af1c0: if (*(qword*)a1) { sub_140ce0ed0(a1); dword[a1+0x10]=0; } else {} ; sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401af1c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
