// name: FillUninitialized16  // src: GUESS (confidence: low) (two qword stores of 0xCD debug-fill pattern, returns self, no class context)
// sub_14042a1d0 -- element constructor: fills the 16-byte object with the 0xCD "uninitialised" pattern
// (2 qword stores) and returns this.

namespace {
// Struct_14042a1d0_words: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a1d0_words {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14042a1d0_words) == 0x10, "Struct_14042a1d0_words layout");
}
extern "C" void* sub_14042a1d0(Struct_14042a1d0_words* self) {
    Struct_14042a1d0_words* words = self;  // src: GUESS (medium)
    words->unk00 = 0xCDCDCDCDCDCDCDCDull;
    words->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return self;
}
