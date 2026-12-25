// name: BeamProjectile::ReleaseSmartPointers  // src: GUESS (confidence: medium) (called from the BeamProjectile destructor; releases three ref-counted pointer slots and zeroes their)
// Releases three ref-counted slots of an object (0x30/0x18/0x00 pointers with 0x40/0x28/0x10 counters).

namespace {
// Struct_1407e0b90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e0b90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407e0b90_self) == 0x48, "Struct_1407e0b90_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*VoidArgFn)(void*);  // src: GUESS (medium)

namespace {
struct SlotRelease {  // src: GUESS (medium)
    void* addr;  // src: GUESS (medium)
    SlotRelease(void* a /* src: GUESS (medium) */) : addr(a) {}
    ~SlotRelease() { BSTArrayHeapAllocator_dtor(addr); }
};
}

extern "C" void sub_1407e0b90(Struct_1407e0b90_self* obj /* src: GUESS (medium) */) {
    Struct_1407e0b90_self* self = obj;  // src: GUESS (medium)
    {
        SlotRelease g(((char*)&self->unk30));  // src: GUESS (low)
        if (self->unk30) {
            BSTArrayHeapAllocator_Deallocate(&self->unk30);
            self->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk40);
    }
    {
        SlotRelease g(((char*)&self->unk18));  // src: GUESS (low)
        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&self->unk18);
            self->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk28);
    }
    {
        SlotRelease g(((char*)self));  // src: GUESS (low)
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk10);
    }
}
