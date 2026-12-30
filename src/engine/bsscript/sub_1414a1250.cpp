// name: BSScript_ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally clears self+0x18 and calls two helpers on sub-slots; shape suggests a reset)
// sub_1414a1250: if (p->[8]) { sub_140ce11f0(p); p->[0x18]=0; sub_140ce0ca0(p+0x18); } else { sub_140ce0ca0(p+0x30); }

namespace {
// Struct_1414a1250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1250_self {
    unsigned char _pad_0[0x8];
    long long elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414a1250_self) == 0x38, "Struct_1414a1250_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1414a1250(Struct_1414a1250_self* self /* src: GUESS (high) */) {
    try {
        // Non-zero qword at +8 means the array is in use; reset it and then call the helper on the +0x18 slot.
        if (self->elements) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk30);
        }
    } catch (...) {
        throw;
    }
}
