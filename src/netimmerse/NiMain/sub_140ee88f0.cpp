// name: ResetDeferredTarget  // src: GUESS (confidence: low) (selects inline or stored pointer by sign of first int, releases it via sub_140ce2900, zeroes +0x28, )
// sub_140ee88f0: if the record's (or inline) pointer is non-null, call sub_140ce2900 and zero +0x28; then finalize via sub_140ce0ca0.

namespace {
// Struct_140ee88f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee88f0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x18];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ee88f0_self) == 0x30, "Struct_140ee88f0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (medium) */);  // 140ce2900: known name: ReleaseOwnedBuffer

namespace {
struct Fin {
    char* p;
    ~Fin() { BSTArrayBase_dtor_e0ca0(); }
};
}

extern "C" void sub_140ee88f0(Struct_140ee88f0_self* self /* src: GUESS (medium) */) {
    Fin f{(char*)self};
    char* target = (char*)&self->unk08;  // src: GUESS (medium)
    // Sign of the first int selects between the inline pointer and the stored one.
    if (self->unk00 >= 0)
        target = (char*)self->unk08;
    if (target) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        self->unk28 = 0;
    }
}
