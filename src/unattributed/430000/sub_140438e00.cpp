// name: ReleaseOwnedRecordData  // src: GUESS (confidence: low) (conditionally releases owned pointer at self+8 via sub_140ce2900, clears slot at +0x10, then tail-ca)
// sub_140438e00: conditional release of a record's owned pointer, then tail call to sub_140ce0ca0.
#include <windows.h>

namespace {
// Struct_140438e00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140438e00_self {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140438e00_self) == 0x18, "Struct_140438e00_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140438e00(Struct_140438e00_self* self /* src: GUESS (medium) */) {
    try {
        char* owned = (char*)&self->entries;  // src: GUESS (medium)
        if (self->allocFlags >= 0)
            owned = (char*)self->entries;
        if (owned) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;  // clear the slot after release
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
