// name: CombatController::ResetTargetState  // src: GUESS (confidence: low) (conditionally releases self via sub_140ce2900, zeroes +0x108, then calls sub_140ce0ca0 on that slot)
// sub_140873ca0: if this->ptr (or inline slot) is non-null, call sub_140ce2900(this), zero this+0x108; then call sub_140ce0ca0(this+0x108).

namespace {
// Struct_140873ca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140873ca0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0xF8];
    int unk108;  // 108
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140873ca0_self) == 0x110, "Struct_140873ca0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140873ca0(Struct_140873ca0_self* self /* src: GUESS (medium) */) {
    try {
        char* target = (char*)&self->unk08;  // src: GUESS (low)
        if (self->unk00 >= 0) target = (char*)self->unk08;
        if (target) {
            // ReleaseOwnedBuffer frees the owned record, then the slot is cleared.
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->unk108 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk108);
    } catch (...) {
        throw;
    }
}
