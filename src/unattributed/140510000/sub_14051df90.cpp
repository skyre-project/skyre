// name: InitElementUninitPattern  // src: GUESS (confidence: medium) (writes 0xCD fill pattern to two qwords, returns self; no class context)
// sub_14051df90 -- element constructor: fills the 16-byte object with the 0xCD "uninitialised" pattern
// (2 qword stores) and returns this.

namespace {
// Struct_14051df90_words: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051df90_words {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14051df90_words) == 0x10, "Struct_14051df90_words layout");
}
extern "C" void* sub_14051df90(Struct_14051df90_words* self) {
    Struct_14051df90_words* words = self;  // src: GUESS (medium) two qwords of the object
    words->unk00 = 0xCDCDCDCDCDCDCDCDull;
    words->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return self;
}
