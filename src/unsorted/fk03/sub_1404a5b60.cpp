// name: BGSProcedure_GetTaggedUInt32  // src: GUESS (confidence: low) (returns the uint32 at +0x8 only when the tag byte at +0x0 equals 4, else -1; callers are procedure u)
// sub_1404a5b60: returns uint32 at +0x8 if byte at +0x0 is 4, else 0xFFFFFFFF

namespace {
// Struct_1404a5b60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a5b60_a1 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404a5b60_a1) == 0x10, "Struct_1404a5b60_a1 layout");
}
extern "C" unsigned int sub_1404a5b60(const Struct_1404a5b60_a1* record /* src: GUESS (low) */) {
    if ((const char)record->unk00 == 4)
        return (const unsigned int)record->unk08;
    return 0xFFFFFFFFu;
}
