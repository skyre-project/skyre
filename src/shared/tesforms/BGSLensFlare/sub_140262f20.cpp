// name: BSTArray<NiPointer<BSLensFlareSpriteRenderData>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSLensFlareSpriteRenderData>,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<NiPointer<BSLensFlareSpriteRenderData>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSLensFlareSpriteRenderData>,BSTArrayHeapAllocator>, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.27; callees same 3, other 0)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// name: BSTArray<NiPointer<T>>::Clear  // src: GUESS (confidence: medium) (refcount release loop, then tail-call sub_140ce0f30)
// Releases the refcounted entries of the array (count at +0x10), clears it, then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140262f20(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    void** entries = (void**)array->data;  // src: GUESS (medium) data pointer at +0x00
    unsigned* count = &array->size;  // src: GUESS (medium) element count at +0x10
    if (entries) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium) loop counter
            do {
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium) current element
                // drop the reference; the last owner destroys the object (vtbl slot 1)
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(array);
}
