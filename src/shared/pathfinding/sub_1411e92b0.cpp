// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (frees the buffer at +0x8 if non-null, zeroes the count at +0x18, then calls a helper on that field)
// sub_1411e92b0: if (p->+8) { sub_140ce11f0(p); p->+0x18 = 0; } then sub_140ce0ca0(&p->+0x18)

namespace {
// Struct_1411e92b0_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e92b0_scrap {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411e92b0_scrap) == 0x20, "Struct_1411e92b0_scrap layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411e92b0(Struct_1411e92b0_scrap* scrap /* src: GUESS (medium) */) {
    try {
        // Non-empty array: release it, then reset the count at +0x18.
        if (scrap->unk08) {
            BSScrapArrayAllocator_Deallocate(scrap);
            scrap->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrap->unk18);
    } catch (...) {
        throw;
    }
}
