// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees the buffer at self+8 when set, then zeroes the count at self+0x18; the class is inferred from )
// sub_14123dc00: if self->+8 != 0 { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(self+0x18) on exit.

namespace {
// Struct_14123dc00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123dc00_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123dc00_self) == 0x20, "Struct_14123dc00_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct TailCall {
    ~TailCall() { BSTArrayBase_dtor_e0ca0(); }
};
}

extern "C" void sub_14123dc00(Struct_14123dc00_self* self /* src: GUESS (medium) */) {
    TailCall g;
    if (self->entries) {
        BSScrapArrayAllocator_Deallocate(self);
        self->unk18 = 0;
    }
}
