// name: DebugFillUninitialized24  // src: GUESS (confidence: low) (writes three qwords of 0xCD, the MSVC "uninitialised" fill pattern, returns this)
// sub_14050d060 -- element constructor: fills the 24-byte object with the 0xCD "uninitialised" pattern
// (3 qword stores) and returns this.

namespace {
// Struct_14050d060_qwords: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d060_qwords {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14050d060_qwords) == 0x18, "Struct_14050d060_qwords layout");
}
extern "C" void* sub_14050d060(Struct_14050d060_qwords* self) {
    Struct_14050d060_qwords* qwords = self;  // src: GUESS (medium) 3-qword view of the object
    qwords->unk00 = 0xCDCDCDCDCDCDCDCDull;
    qwords->unk08 = 0xCDCDCDCDCDCDCDCDull;
    qwords->unk10 = 0xCDCDCDCDCDCDCDCDull;
    return self;
}
