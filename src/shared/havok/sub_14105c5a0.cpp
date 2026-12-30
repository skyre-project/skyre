// name: hkScrapArray_Reset  // src: GUESS (confidence: low) (conditionally frees buffer at +0x8, zeroes +0x18, then reinitializes subobject at +0x18)
// Frees the scrap buffer only when it is in use, then reinitializes the subobject at +0x18.

namespace {
// Struct_14105c5a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105c5a0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14105c5a0_self) == 0x20, "Struct_14105c5a0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14105c5a0(Struct_14105c5a0_self* scrapArr /* src: GUESS (low) */) {
    try {
        Struct_14105c5a0_self* self = scrapArr;  // src: GUESS (medium)
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
