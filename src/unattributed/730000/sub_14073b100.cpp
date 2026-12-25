// name: TESObjectREFR_ReleaseHolder  // src: GUESS (confidence: low) (conditionally releases pointer at +0, zeroes dword at +0x10, then tail-calls a teardown routine)
// sub_14073b100: conditional teardown of a1 (ptr at +0), zero dword at +0x10, tail-call sub_140ce0f30(a1)

namespace {
// Struct_14073b100_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073b100_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073b100_base) == 0x18, "Struct_14073b100_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14073b100(Struct_14073b100_base* self /* src: GUESS (low) */) {
    Struct_14073b100_base* base = self;  // src: GUESS (medium) byte view for field offsets
    try {
        if (base->unk00) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer per known names; releases the pointer at +0
            BSTArrayHeapAllocator_Deallocate(base);
            base->unk10 = 0;
            BSTArrayBase_dtor_e0ca0(&base->unk10);
        } else {
            BSTArrayBase_dtor_e0ca0(&base->unk10);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor(base);
}
