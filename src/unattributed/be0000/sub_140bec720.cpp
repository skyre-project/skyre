// name: BSTArray16::Destroy  // src: GUESS (confidence: low) (destroys each 16-byte element, frees buffer via sub_140ce0ed0, resets count, tail-calls)
// sub_140bec720: destroy 16-byte element array at a1[0] (count at a1+0x10), reset count, tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" __int64 sub_140bec720(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        char* data = (char*)array->data;  // src: GUESS (medium) (first element of the array)
        unsigned* cnt = &array->size;  // src: GUESS (medium) (element count at +0x10)
        if (data) {
            if (*cnt) {
                unsigned n = *cnt;  // src: GUESS (high) (loop counter starting from count)
                // destroy each 16-byte element in turn
                do {
                    BSFixedString_Release(data);
                    data += 0x10;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(cnt);
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(array);
    } catch (...) {
        throw;
    }
}
