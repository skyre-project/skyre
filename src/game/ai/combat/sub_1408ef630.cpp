// name: CombatController::ResetAttackHolder  // src: GUESS (confidence: low) (conditionally releases the object at +0x30, zeroes its +0x10 field, then calls finalize helpers)
// sub_1408ef630: conditional reset of holder at +0x30 (+0x10 field) then finalize helpers.

namespace {
// Struct_1408ef630_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ef630_holder {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ef630_holder) == 0x18, "Struct_1408ef630_holder layout");
}

namespace {
// Struct_1408ef630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ef630_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ef630_self) == 0x48, "Struct_1408ef630_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1408ef630(Struct_1408ef630_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1408ef630_holder* holder = (Struct_1408ef630_holder*)&self->unk30;  // src: GUESS (medium) (object slot at +0x30)
        char* target;  // src: GUESS (low) (argument for sub_140ce0ca0)
        if (holder->unk00) {
            BSTArrayHeapAllocator_Deallocate(holder);  // releases the held object (BSTArrayBase::FreeBuffer)
            target = (char*)&holder->unk10;
            *(int*)target = 0;
        } else {
            target = (char*)&self->unk40;
        }
        BSTArrayBase_dtor_e0ca0(target);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
