// name: Cleanup_ReleaseHolder  // src: GUESS (confidence: low) (releases the holder at +0x0 if set, clears a dword, destroys member at +0x10, then tail-jumps a base)
// sub_1401aee00: if *(void**)a1 non-null, run sub_140ce0ed0 and zero the dword at +0x10; then call sub_140ce0ca0(a1+0x10) and tail-jump sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401aee00(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // release the holder only when its buffer pointer is set; the +0x10 member is destroyed in both paths
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
    } catch (...) {
        throw;
    }
}
