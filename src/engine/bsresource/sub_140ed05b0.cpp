// name: BSResource::ResetThreeHandleSlots  // src: GUESS (confidence: low) (three slots at +0x00/+0x18/+0x30 each released or initialized, flags cleared, then a reset helper ca)
// sub_140ed05b0: tear down three holder slots (+0x00, +0x18, +0x30) and clear their flag dwords.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
typedef void (*FnPtrArg)(void*);
__forceinline void call1(void* f, void* a) { ((FnPtrArg)f)(a); }
}

extern "C" void sub_140ed05b0(BSTEventSource* block /* src: GUESS (medium) */) {
    try {
        // Slot at +0x30: release the holder if set, else run the empty-path initializer.
        if (block->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&block->pendingUnregisters);
            block->pendingUnregisters.size = 0;
        } else {
            call1((void*)BSTArrayBase_dtor_e0ca0, &block->pendingUnregisters.size);
        }
        call1((void*)BSTArrayHeapAllocator_dtor, &block->pendingUnregisters);

        // Slot at +0x18: same pattern, flag at +0x28.
        if (block->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&block->pendingRegisters);
            block->pendingRegisters.size = 0;
        } else {
            call1((void*)BSTArrayBase_dtor_e0ca0, &block->pendingRegisters.size);
        }
        call1((void*)BSTArrayHeapAllocator_dtor, &block->pendingRegisters);

        // Slot at +0x00: same pattern, flag at +0x10.
        if (block->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(block);
            block->sinks.size = 0;
        } else {
            call1((void*)BSTArrayBase_dtor_e0ca0, &block->sinks.size);
        }
        call1((void*)BSTArrayHeapAllocator_dtor, block);
    } catch (...) {
        throw;
    }
}
