// name: ReleaseSlotAndFinalize  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on self, zeroes self+0x48, then tail-calls sub_140ce0ca0; the clas)
// sub_1404e9550: conditional release of a1 (if a1+8 non-null path), zero *(a1+0x48), then tail-call sub_140ce0ca0(a1+0x48)
#include <windows.h>

namespace {
// Struct_1404e9550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e9550_self {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x38];
    int count;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1404e9550_self) == 0x50, "Struct_1404e9550_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_1404e9550(Struct_1404e9550_self* self /* src: GUESS (medium) */) {
    __int64 slot = (long long)&self->entries;  // src: GUESS (medium)
    if (self->allocFlags >= 0)
        slot = self->entries;
    try {
        if (slot) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
