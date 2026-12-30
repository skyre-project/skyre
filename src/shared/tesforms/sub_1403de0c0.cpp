// name: ScrapArray_Reset  // src: GUESS (confidence: low) (frees self+0x8 buffer via sub_140ce11f0 then zeroes self+0x18; scope guard cleanup)
// sub_1403de0c0: if (a->+8) { sub_140ce11f0(a); a->+0x18 = 0; } then nullsub on a+0x18 (scope-guard tail).

namespace {
// Struct_1403de0c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de0c0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403de0c0_self) == 0x20, "Struct_1403de0c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct TailCall {
    char* p;
    ~TailCall() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" void sub_1403de0c0(Struct_1403de0c0_self* self /* src: GUESS (medium) */) {
    TailCall guard = {(char*)&self->count};  // scope guard; runs sub_140ce0ca0 on exit (src: GUESS (low))
    if (self->buffer) {
        BSScrapArrayAllocator_Deallocate(self);
        self->count = 0;
    }
}
