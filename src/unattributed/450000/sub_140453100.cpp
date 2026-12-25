// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::~BSTArray<ObjectListItem,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 14.7, 8.7 above the next one)
// sub_140453100: destroy 0x30-byte element array at a1[0] (count at a1+0x10), clear count, finalize.
#include "polymorphic_object.h"
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140453100(clib::BSTArray<void>* a1) {
    try {
        char* elements = (char*)a1->data;  // src: GUESS (medium) element buffer pointer
        unsigned* count = &a1->size;  // src: GUESS (medium) element count
        if (elements) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (high) loop counter
                do {
                    // destroy each 0x30-byte element via its vtable slot 0
                    ((PolymorphicObject*)elements)->DeletingDtor(0);
                    elements += 0x30;
                    remaining--;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(a1);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(a1);
}
