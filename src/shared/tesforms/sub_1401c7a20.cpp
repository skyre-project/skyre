// name: BSTArray::ReserveWithHeapAllocator  // src: GUESS (confidence: low) (builds heap allocator pair from a1 and forwards to BSTArrayBase::ReserveSlot with capacity)
// Reconstructed sub_1401c7a20: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 with (a1+0x10, &functor, *(a1+8), 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned __int64 sub_1401c7a20(clib::BSTArray<void>* bstArray /* src: GUESS (high) */) {
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        BSTArrayAllocatorFunctorImage allocFunctor = {vtbl_1417e16e8, (void*)bstArray};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)bstArray + 0x10, &allocFunctor,
                                             bstArray->capacity, 8);
    }
}
