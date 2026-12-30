// name: ReleaseOwnedBuffers  // src: GUESS (confidence: low) (branches on pointer at +8, frees/resets sub-array at +0x18 or +0x30; shape only)
// sub_141068d10: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; sub_140ce0ca0(self+0x18); } else sub_140ce0ca0(self+0x30);

namespace {
// Struct_141068d10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141068d10_self {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char _pad_20[0x10];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_141068d10_self) == 0x38, "Struct_141068d10_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141068d10(Struct_141068d10_self* obj /* src: GUESS (low) raw object pointer */) {
    Struct_141068d10_self* self = obj;  // src: GUESS (medium) object base pointer
    try {
        // Non-null pointer at +8 means the first path owns and resets the sub-array at +0x18.
        // sub_140ce11f0 is BSScrapArray::Clear (known name, comment only).
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk30);
        }
    } catch (...) {
        throw;
    }
}
