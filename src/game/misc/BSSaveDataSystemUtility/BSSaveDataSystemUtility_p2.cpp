// BSSaveDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtility.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSaveDataSystemUtility.cpp.
#include "types/BSSaveDataSystemUtility.h"

namespace {
// Struct_14159b260_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159b260_this {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159b260_this) == 0x8, "Struct_14159b260_this layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_14159b260  name: BSSaveDataSystemUtility::ReleaseHandles  // src: GUESS (confidence: medium) (three guarded handle releases with counter clears, called from the BSSaveDataSystemUtility destructo)
// sub_14159b260: three-slot guarded release (slots at +0x30, +0x18, +0x00) with EH frame
void BSSaveDataSystemUtility::ReleaseHandles() {
    SKD_FN(14159b260);
    try {
        // each slot: release its handle if set, clear the matching counter at +0x40/+0x28/+0x10
        if (*(void**)&this->pendingRegisters.size) {
            BSTArrayHeapAllocator_Deallocate(&this->pendingRegisters.size);
            this->pendingUnregisters.capacity = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingUnregisters.capacity);
        BSTArrayHeapAllocator_dtor(&this->pendingRegisters.size);
        if (*(void**)&this->sinks.size) {
            BSTArrayHeapAllocator_Deallocate(&this->sinks.size);
            this->pendingRegisters.capacity = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingRegisters.capacity);
        BSTArrayHeapAllocator_dtor(&this->sinks.size);
        if ((*(void**)this)) {
            BSTArrayHeapAllocator_Deallocate(&((Struct_14159b260_this*)this)->entries);
            this->sinks.capacity = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->sinks.capacity);
        BSTArrayHeapAllocator_dtor(&((Struct_14159b260_this*)this)->entries);
    } catch (...) {
        throw;
    }
}
