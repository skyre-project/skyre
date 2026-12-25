// name: CraftingSubMenus::ClearElementArray  // src: GUESS (confidence: low) (loops over 0x28-stride elements at self[0] calling a destructor helper, zeroes count at +0x10, then )
// Clears the 0x28-stride element array at self[0] (count at +0x10), then tail-calls sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void EffectItem_dtor(void* elem);  // 140148380
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14036d440(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        char* elem = (char*)self->data;  // src: GUESS (medium) first element of array at self[0]
        unsigned* count = &self->size;  // src: GUESS (medium) element count at +0x10
        if (elem) {
            unsigned remaining = *count;  // src: GUESS (high) loop counter
            if (remaining) {
                do {
                    EffectItem_dtor(elem);
                    elem += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
