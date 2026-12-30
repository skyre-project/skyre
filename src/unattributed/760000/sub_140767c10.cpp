// name: ReleaseHolderAndTeardown  // src: GUESS (confidence: low) (releases the holder at +0 if set, clears the dword at +0x10, then tail-calls a base teardown on self)
// sub_140767c10: guarded teardown of object at a1 (holder at +0, dword at +0x10), then tail-call sub_140ce0f30.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_140767c10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140767c10_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140767c10_self) == 0x18, "Struct_140767c10_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140767c10(Struct_140767c10_self* obj /* src: GUESS (medium) */) {
    Struct_140767c10_self* self = obj;  // src: GUESS (medium) (object the teardown works on)
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
