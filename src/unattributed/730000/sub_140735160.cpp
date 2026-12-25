// name: ResetScrapArrayState  // src: GUESS (confidence: low) (conditionally clears sub-array at +0x8 and zeroes its count at +0x18, then runs a second cleanup on )
// sub_140735160: if a1->+0x10 != 0, call sub_140ce11f0(a1+8) and zero dword at a1+0x18; then call sub_140ce0ca0 with rcx = a1+0x20.

namespace {
// Struct_140735160_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735160_scrapArray {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140735160_scrapArray) == 0x1C, "Struct_140735160_scrapArray layout");
}

namespace {
// Struct_140735160_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735160_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140735160_self) == 0x28, "Struct_140735160_self layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140735160(Struct_140735160_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140735160_scrapArray* scrapArray = (Struct_140735160_scrapArray*)&self->unk08;  // src: GUESS (medium) - sub-object at +0x8, passed to sub_140ce11f0
        char* target;  // src: GUESS (medium) - argument for sub_140ce0ca0 (rcx)
        if (self->unk10) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            target = (char*)&scrapArray->unk18;
            scrapArray->unk18 = 0;
        } else {
            target = (char*)&self->unk20;
        }
        BSTArrayBase_dtor_e0ca0(target);
    } catch (...) {
        throw;
    }
}
