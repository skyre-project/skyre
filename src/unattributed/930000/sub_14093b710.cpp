// name: ReleaseHandleAndDestroy  // src: GUESS (confidence: low) (conditionally releases a holder at +0x0, zeroes +0x10, then tail-calls a teardown routine)
// sub_14093b710: conditional teardown of a1 (optional sub_140ce0ed0 = BSTArrayBase::FreeBuffer on the holder at +0x0, zero +0x10, sub_140ce0ca0 on +0x10), then tail-call sub_140ce0f30(a1).

namespace {
// Struct_14093b710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093b710_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093b710_self) == 0x18, "Struct_14093b710_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14093b710(Struct_14093b710_self* obj /* src: GUESS (medium) */) {
    Struct_14093b710_self* self = obj;  // src: GUESS (medium)
    try {
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->unk10 = 0;
            BSTArrayBase_dtor_e0ca0(&self->unk10);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
