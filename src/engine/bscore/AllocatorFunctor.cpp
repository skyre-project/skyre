// AllocatorFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AllocatorFunctor.h
#include "types/BSTArrayBase__IAllocatorFunctor.h"
#include "types/AllocatorFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1408[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSTAlignedHeapArrayAllocatorBase_Reallocate(void* p, unsigned char k, unsigned int a, int b, int c, int d, int e);  // 140ce12e0

// sub_1410ddf00  name: BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::`scalar deleting destructor'  // src: FO4_PDB (BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::`scalar deleting destructor', vtable sim 0.73)
void* AllocatorFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410ddf00);
    BSTArrayBase__IAllocatorFunctor* self /* src: GUESS (high) */ = (BSTArrayBase__IAllocatorFunctor*)this;
    // Store the vtable pointer first; bit 0 of flags requests freeing the object.
    *(void**)self = BSTArrayBase_IAllocatorFunctor_vftable;
    if (flags & 1)
        // 0x10 is the object size passed to the free routine.
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}

// sub_1410de0f0  name: BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::Reallocate  // src: FO4_PDB (BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::Reallocate, vtable sim 1.00)
// Forwards to sub_140ce12e0 with *(this+8) as receiver and constant 0x10 as the second arg.
bool AllocatorFunctor::Reallocate(unsigned value /* src: GUESS (low) */, int first /* src: GUESS (low) */, int second /* src: GUESS (low) */, int third /* src: GUESS (low) */, int fourth /* src: GUESS (low) */) {
    SKD_FN(1410de0f0);
    // Receiver is the pointer stored at offset 8; kind 0x10 is a fixed constant.
    return BSTAlignedHeapArrayAllocatorBase_Reallocate(this->allocator, 0x10, value, first, second, third, fourth);
}
