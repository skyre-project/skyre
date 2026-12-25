// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (decrements refcount of each element, frees the buffer via ed0, zeroes count at +0x10; called from pa)
#include "types/_nested.h"
#include <intrin.h>
// Releases the refcounted array at refArray (count at +0x10), resets it, then calls ca0/f30 tail.
#include <windows.h>
#include "types/NiRefObject.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void nullsub_391();

extern "C" void sub_1415339c0(clib::BSTArray<void>* refArray /* src: GUESS (medium) */) {
    void*** entry = (void***)refArray->data;  // src: GUESS (medium)
    unsigned* count = &refArray->size;  // src: GUESS (medium)
    if (refArray->data) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                NiRefObject* refObj = (NiRefObject*)*entry;  // src: GUESS (medium)
                // Drop one reference; slot +8 is the release/destroy path when it hits zero.
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
                ++entry;
                --remaining;
            } while (remaining);
        }
        // Frees the element buffer (BSTArrayBase::FreeBuffer).
        BSTArrayHeapAllocator_Deallocate(refArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&refArray->size);
    BSTArrayHeapAllocator_dtor();
}
