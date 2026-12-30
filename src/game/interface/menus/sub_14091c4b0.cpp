// name: ResetMenuArrayState  // src: GUESS (confidence: low) (conditionally clears embedded array at +8, zeroes count at +0x18, then calls a follow-up reset; owne)
// sub_14091c4b0: if this->+0x10 != 0, reset array at +8 and zero dword at +0x18; then call sub_140ce0ca0.

namespace {
// Struct_14091c4b0_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c4b0_scrapArray {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091c4b0_scrapArray) == 0x1C, "Struct_14091c4b0_scrapArray layout");
}

namespace {
// Struct_14091c4b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c4b0_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long storage;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14091c4b0_self) == 0x18, "Struct_14091c4b0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14091c4b0(Struct_14091c4b0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14091c4b0_scrapArray* scrapArray = (Struct_14091c4b0_scrapArray*)&self->entries;  // src: GUESS (medium) array embedded at +8
        if (self->storage != 0) {
            BSScrapArrayAllocator_Deallocate(scrapArray);  // BSScrapArray::Clear
            scrapArray->count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
