// name: ResetPairedHandles  // src: GUESS (confidence: low) (releases two pointer slots at +0x80 and +0x68, zeroes their paired ints at +0x90 and +0x78)
// sub_1403de840: paired release/reset of two objects at this+0x80 and this+0x68 (EH-scoped).

namespace {
// Struct_1403de840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de840_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x8];
    int unk78;  // 78
    unsigned char _pad_7C[0x4];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1403de840_self) == 0x98, "Struct_1403de840_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1403de840(Struct_1403de840_self* self /* src: GUESS (high) */) noexcept {
    try {
        char* slot90;  // src: GUESS (low)
        if (self->unk80) {
            BSTArrayHeapAllocator_Deallocate(&self->unk80);
            slot90 = (char*)&self->unk90;
            self->unk90 = 0;  // paired int is cleared when the handle is freed
        } else {
            slot90 = (char*)&self->unk90;
        }
        BSTArrayBase_dtor_e0ca0(slot90);
        BSTArrayHeapAllocator_dtor(&self->unk80);
        char* slot78;  // src: GUESS (low)
        if (self->unk68) {
            BSTArrayHeapAllocator_Deallocate(&self->unk68);
            slot78 = (char*)&self->unk78;
            self->unk78 = 0;  // paired int is cleared when the handle is freed
        } else {
            slot78 = (char*)&self->unk78;
        }
        BSTArrayBase_dtor_e0ca0(slot78);
        BSTArrayHeapAllocator_dtor(&self->unk68);
    } catch (...) {
        throw;
    }
}
