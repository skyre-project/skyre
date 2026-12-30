// name: ReleaseHolderAndFinalize  // src: GUESS (confidence: low) (conditionally releases holder at +0x30, resets +0x40, finalizes, then tail-calls handler at self+8)
// sub_140446c20: conditional holder release at +0x30, reset +0x40, finalize +0x30, tail-call +0x8 handler.
#include <windows.h>

namespace {
// Struct_140446c20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140446c20_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* items;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int itemCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140446c20_self) == 0x48, "Struct_140446c20_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long ActorValueInfo_FreeEntryArray(void* p);  // 140446b20

extern "C" long long sub_140446c20(Struct_140446c20_self* self /* src: GUESS (medium) */) {
    try {
        // Release the holder at +0x30 only if it is currently set.
        if (self->items) {
            BSTArrayHeapAllocator_Deallocate(&self->items);
            self->itemCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->itemCount);
        BSTArrayHeapAllocator_dtor(&self->items);
    } catch (...) {
        throw;
    }
    return ActorValueInfo_FreeEntryArray(&self->entryArray);
}
