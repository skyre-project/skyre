// name: BSTArray<NiPointer<BSMultiBoundRoom>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSMultiBoundRoom>,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<NiPointer<BSMultiBoundRoom>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSMultiBoundRoom>,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.27; callees same 1, other 0)
// Release refcounted array entries at array[0] (count at +0x10), free array, zero count, tail-call cleanup.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140fdaf80(clib::BSTArray<void>* entryArray /* src: GUESS (medium) */) {
    unsigned* entryCount = &entryArray->size;  // src: GUESS (medium)
    if (entryArray->data) {
        if (*entryCount) {
            unsigned remaining = *entryCount;  // src: GUESS (medium)
            void** entry = (void**)entryArray->data;  // src: GUESS (medium)
            do {
                // Each entry is a refcounted object; drop one reference and destroy on last release.
                NiRefObject* entryObj = (NiRefObject*)*entry;  // src: GUESS (medium)
                if (entryObj && _InterlockedExchangeAdd((volatile long*)&entryObj->_refCount, -1) == 1)
                    entryObj->DeleteThis();
                ++entry;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entryArray);
        *entryCount = 0;
        BSTArrayBase_dtor_e0ca0(entryCount);
    }
    BSTArrayHeapAllocator_dtor(entryArray);
}
