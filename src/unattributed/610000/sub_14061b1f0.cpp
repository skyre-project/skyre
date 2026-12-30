// name: ScrapArray_FlushAndReset  // src: GUESS (confidence: low) (conditionally flushes array at +0x8 via sub_140ce11f0, zeroes count at +0x18, then calls a global cl)
// sub_14061b1f0: if (a1->+8 != 0) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0().

namespace {
// Struct_14061b1f0_scrapArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061b1f0_scrapArr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14061b1f0_scrapArr) == 0x20, "Struct_14061b1f0_scrapArr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14061b1f0(Struct_14061b1f0_scrapArr* scrapArr /* src: GUESS (medium) */) {
    try {
        // Only flush and reset the array when its entry field at +0x8 is non-zero.
        // sub_140ce11f0 is BSScrapArray::Clear.
        if (scrapArr->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArr);
            scrapArr->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
