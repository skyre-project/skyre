// name: BSScript::RefCountedArray::Destroy  // src: GUESS (confidence: low) (releases each element via RefCountedRelease, zeroes count, then tail-calls a free-like routine on se)
#include "types/_nested.h"
#include <windows.h>

extern "C" long long BSScript_RefCountedRelease(void* p);  // 1409c00e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Drains the ref-counted pointer array refArray (count at +0x10), releases the holder, then tail-calls sub_140ce0f30.
extern "C" void sub_1414c6b10(clib::BSTArray<void>* refArray /* src: GUESS (medium) */) {
    void** elements = (void**)refArray->data;  // src: GUESS (medium)
    unsigned int* count = &refArray->size;  // src: GUESS (medium)
    if (refArray->data) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                BSScript_RefCountedRelease(elements++);
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(refArray);
        *count = 0;
        BSTArrayBase_dtor_e0ca0(count);
    }
    BSTArrayHeapAllocator_dtor(refArray);
}
