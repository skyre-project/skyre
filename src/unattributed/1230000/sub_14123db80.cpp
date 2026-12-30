// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally releases buffer at +8 via sub_140ce11f0, zeroes count at +0x18; folder is unattributed)
// sub_14123db80: if arr->+8 is nonzero, release scrap array and zero its count at +0x18; then call no-op sub_140ce0ca0.

namespace {
// Struct_14123db80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123db80_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123db80_base) == 0x20, "Struct_14123db80_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123db80(ScrapArray* scrapArray /* src: GUESS (medium) */) {
    try {
        Struct_14123db80_base* base = (Struct_14123db80_base*)scrapArray;  // src: GUESS (medium) byte view for +8 / +0x18 offsets
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            base->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;  // kept: the try/catch shapes the EH tables, so it must stay
    }
}
