// name: BSScript_ReleaseElementArray  // src: GUESS (confidence: low) (loops over 16-byte elements calling a release helper, zeroes count at +0x10, then runs finalizers)
// Releases a 16-byte element array at owner[0] (count at +0x10), then runs the holder finalizers.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" long long sub_1414c7a60(void* elem);  // BSScript::Internal::CallFrame::ReleaseOwnedRefs
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1414c6a90(clib::BSTArray<void>* owner /* src: GUESS (medium) */) {
    try {
        char* elems = (char*)owner->data;  // src: GUESS (medium)
        unsigned* count = &owner->size;  // src: GUESS (medium)
        if (elems) {
            unsigned countVal = *count;  // src: GUESS (medium)
            if (countVal) {
                u64 remaining = countVal;  // src: GUESS (medium)
                do {
                    sub_1414c7a60(elems);
                    elems += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(owner);
            *count = 0;
            BSTArrayBase_dtor_e0ca0(count);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(owner);
}
