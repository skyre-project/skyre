// name: ReleaseHolderAndResetField  // src: GUESS (confidence: low) (releases the first slot if non-null, zeroes the +0x10 field, then tail-calls a cleanup routine; read)
// sub_1401af4c0: if *(a1) then sub_140ce0ed0(a1), clear dword at a1+0x10; then sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401af4c0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // A non-null first slot means the holder must be released before its inner field is reset.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
