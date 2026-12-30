// name: BSTArray<NiPointer<BSTreeNode>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSTreeNode>,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<NiPointer<BSTreeNode>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSTreeNode>,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.27; callees same 3, other 0)
// Releases a refcounted pointer array at holder, frees it via sub_140ce0ed0, zeroes the count at +0x10, then tail-calls sub_140ce0f30.
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140441100_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140441100_holder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140441100_holder) == 0x14, "Struct_140441100_holder layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140441100(volatile long*** holder /* src: GUESS (medium) */) {
    try {
        volatile long** entries = *holder;  // src: GUESS (medium)
        unsigned* count = &((Struct_140441100_holder*)holder)->count;  // src: GUESS (medium)
        if (*holder) {
            if (*count) {
                size_t remaining = *count;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    // Drop one reference; the last release runs the object's vtable destructor slot.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
