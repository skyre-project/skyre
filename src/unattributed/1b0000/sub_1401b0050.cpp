// name: DestroyTripleSmartPointerSlots  // src: GUESS (confidence: low) (three pointer, dword pairs released in sequence via sub_140ce0ed0 and reset; no class context)
// Teardown of three (pointer, dword) slot pairs at offsets 0x30/0x40, 0x18/0x28, 0x00/0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1401b0050(BSTEventSource* block /* src: GUESS (medium) */) {
    try {
        if (block->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&block->pendingUnregisters);
            block->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&block->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&block->pendingUnregisters);

        if (block->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&block->pendingRegisters);
            block->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&block->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&block->pendingRegisters);

        if (block->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(block);
            block->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&block->sinks.size);
        BSTArrayHeapAllocator_dtor(block);
    } catch (...) {
        throw;
    }
}
