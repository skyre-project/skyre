// name: ScrapArray_Reset  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes count at +0x18, then calls helper on sub-objects; no callers or na)
// Guarded scrap-array reset: release storage if present, zero count, then tail-call helper.

namespace {
// Struct_14123dc80_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123dc80_scrap {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14123dc80_scrap) == 0x38, "Struct_14123dc80_scrap layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// sub_140ce11f0 is BSScrapArray::Clear
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123dc80(ScrapArray* scrap /* src: GUESS (medium) */) {
    try {
        if (((Struct_14123dc80_scrap*)scrap)->entries) {
            BSScrapArrayAllocator_Deallocate(scrap);
            ((Struct_14123dc80_scrap*)scrap)->count = 0;
            BSTArrayBase_dtor_e0ca0(&((Struct_14123dc80_scrap*)scrap)->count);
        } else {
            BSTArrayBase_dtor_e0ca0(((Struct_14123dc80_scrap*)scrap)->unk30);
        }
    } catch (...) {
        throw;
    }
}
