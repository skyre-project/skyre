// name: ResetScrapArray  // src: GUESS (confidence: low) (conditionally releases array via sub_140ce11f0 and zeroes count at +0x18, then calls sub_140ce0ca0)
// Conditional scrap-array reset (clears count at +0x18 when +8 is set) then calls sub_140ce0ca0.

namespace {
// Struct_140540e10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540e10_arr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140540e10_arr) == 0x20, "Struct_140540e10_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140540e10(Struct_140540e10_arr* arr /* src: GUESS (medium) */) {
    try {
        // +0x8 is a flag/pointer; when set, release the array and zero its count at +0x18
        if (arr->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
