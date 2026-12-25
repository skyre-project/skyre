// name: BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>::~BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>::~BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.23; callees same 3, other 0)
// sub_141218310: destroy array of 0x50-byte elements (vtable slot 0), reset count, finalize.
#include "polymorphic_object.h"
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// holder is an array header: element buffer at +0, element count at +0x10.
extern "C" void sub_141218310(clib::BSTArray<void>* holder /* src: GUESS (high) */) {
    try {
        char* elements = (char*)holder->data;  // src: GUESS (medium)
        unsigned* count = &holder->size;  // src: GUESS (medium)
        if (elements) {
            if (*count) {
                // Call slot 0 (destructor-style, flag 0) on each 0x50-byte element.
                unsigned remaining = *count;  // src: GUESS (medium)
                do {
                    ((PolymorphicObject*)elements)->DeletingDtor(0);
                    elements += 0x50;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
