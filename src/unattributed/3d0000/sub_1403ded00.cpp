// name: ReleaseHolderAndFree  // src: GUESS (confidence: low) (clears holder at +0x0 and field at +0x10, runs helpers, frees 0x18-byte object when flags bit 0 set)
// Conditional cleanup of object at a1: reset holder/field at +0x10, run helpers, optionally free (size 0x18).
#include "types/Struct_14038ce30.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" Struct_14038ce30* sub_1403ded00(Struct_14038ce30* obj /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) noexcept {
    Struct_14038ce30* self = obj;  // src: GUESS (low)
    try {
        char* field;  // src: GUESS (medium)
        if (self->entries) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer (holder at +0x0 is an array buffer)
            BSTArrayHeapAllocator_Deallocate(self);
            field = (char*)&self->entryCount;
            self->entryCount = 0;
        } else {
            field = (char*)&self->entryCount;
        }
        BSTArrayBase_dtor_e0ca0(field);
        BSTArrayHeapAllocator_dtor(self);
        // bit 0 of flags requests freeing the 0x18-byte object
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}
