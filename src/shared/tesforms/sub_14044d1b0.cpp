// name: ResetScrapArray  // src: GUESS (confidence: low) (conditionally frees scrap buffer at +0x8, zeroes +0x18, then reinitializes the scrap array at this+0)
// sub_14044d1b0: conditional scrap-array reset at +0x18 followed by sub_140ce0ca0(this+0x18).

namespace {
// Struct_14044d1b0_bytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044d1b0_bytes {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14044d1b0_bytes) == 0x20, "Struct_14044d1b0_bytes layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_14044d1b0(Struct_14044d1b0_bytes* self /* src: GUESS (medium) */) {
    try {
        Struct_14044d1b0_bytes* bytes = self;  // src: GUESS (medium) byte view for +0x8 / +0x18 offsets
        if (bytes->unk08) {
            BSScrapArrayAllocator_Deallocate(self);
            bytes->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&bytes->unk18);
    } catch (...) {
        throw;
    }
}
