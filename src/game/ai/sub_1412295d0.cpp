// name: MovementAgentPathFollowerFlight::ReleaseTwoSlots  // src: GUESS (confidence: low) (Called from the flight follower destructor; tears down two pointer-holder slots via ed0/ca0 and f30 )

namespace {
// Struct_1412295d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412295d0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412295d0_self) == 0x30, "Struct_1412295d0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

// sub_1412295d0: two-slot teardown (ed0/ca0 per slot, then f30 on each).
extern "C" void sub_1412295d0(Struct_1412295d0_self* self /* src: GUESS (medium) */) {
    typedef void (*Fn1)(void*);
    try {
        // Slot at +0x18: free the held buffer if present, otherwise run the init path.
        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&self->unk18);
            self->unk28 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk28);
        }
        BSTArrayHeapAllocator_dtor(&self->unk18);
        // Slot at +0x00: same pattern, with the count at +0x10.
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->unk10 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk10);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
