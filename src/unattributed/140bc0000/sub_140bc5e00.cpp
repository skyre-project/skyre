// name: ConstructUninitializedElement3Q  // src: GUESS (confidence: low) (writes 0xCD debug fill to 3 qwords, returns self, no class context)
// sub_140bc5e00 -- element constructor: fills the 24-byte object with the 0xCD "uninitialised" pattern
// (3 qword stores) and returns this.

namespace {
// Struct_140bc5e00_qwords: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5e00_qwords {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140bc5e00_qwords) == 0x18, "Struct_140bc5e00_qwords layout");
}
extern "C" void* sub_140bc5e00(Struct_140bc5e00_qwords* self) {
    Struct_140bc5e00_qwords* qwords = self;  // src: GUESS (medium) 3 qwords over the object
    qwords->unk00 = 0xCDCDCDCDCDCDCDCDull;
    qwords->unk08 = 0xCDCDCDCDCDCDCDCDull;
    qwords->unk10 = 0xCDCDCDCDCDCDCDCDull;
    return self;
}
