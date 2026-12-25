// name: ReleaseThreeRefPairs  // src: GUESS (confidence: low) (three ptr/slot pairs at +0x00/+0x18/+0x30 each released via sub_140ce0ed0 then zeroed; no class cont)
// sub_1401afed0: three-stage member-pair release at +0x30/+0x40, +0x18/+0x28, +0x00/+0x10; final f30(a1) runs from a dtor

namespace {
// Struct_1401afed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401afed0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401afed0_self) == 0x48, "Struct_1401afed0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TailRelease {
    char* target;  // src: GUESS (low)
    ~TailRelease() { BSTArrayHeapAllocator_dtor(target); }
};
}

// Releases three pointer/counter pairs; the trailing f30 call runs from the dtor.
extern "C" void sub_1401afed0(Struct_1401afed0_self* self /* src: GUESS (medium) */) {
    TailRelease tailRelease{(char*)self};  // src: GUESS (low)
    char* slot;  // src: GUESS (medium)
    if (self->unk30) {
        BSTArrayHeapAllocator_Deallocate(&self->unk30);
        slot = (char*)&self->unk40;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->unk40;
    }
    BSTArrayBase_dtor_e0ca0(slot);
    BSTArrayHeapAllocator_dtor(&self->unk30);

    if (self->unk18) {
        BSTArrayHeapAllocator_Deallocate(&self->unk18);
        slot = (char*)&self->unk28;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->unk28;
    }
    BSTArrayBase_dtor_e0ca0(slot);
    BSTArrayHeapAllocator_dtor(&self->unk18);

    if (self->unk00) {
        BSTArrayHeapAllocator_Deallocate(self);
        slot = (char*)&self->unk10;
        *(unsigned*)slot = 0;
    } else {
        slot = (char*)&self->unk10;
    }
    BSTArrayBase_dtor_e0ca0(slot);
}
