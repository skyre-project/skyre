// name: ReleaseHandleAndReset  // src: GUESS (confidence: low) (conditionally releases the pointer at offset 0, zeroes the field at +0x10, then tail-calls two clean)
// sub_140ff98d0: if (*a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include <windows.h>

namespace {
// Struct_140ff98d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff98d0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ff98d0_self) == 0x18, "Struct_140ff98d0_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ff98d0(Struct_140ff98d0_self* obj /* src: GUESS (medium) */) {
    Struct_140ff98d0_self* self = obj;  // src: GUESS (medium) byte-offset view of the object
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;  // rethrow unchanged; the handler only exists to keep the EH frame
    }
    BSTArrayHeapAllocator_dtor(self);
}
