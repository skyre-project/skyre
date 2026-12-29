// name: PackageTarget::GetTargRefAlias  // src: GUESS (confidence: high) (returns the target value only for type 4 alias, else -1; package procedures use it as alias id)
// sub_1404a5b60: returns uint32 at +0x8 if byte at +0x0 is 4, else 0xFFFFFFFF

namespace {
// Struct_1404a5b60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PackageTarget at the same offsets
struct Struct_1404a5b60_a1 {
    char targType;  // 00
    unsigned char _pad_1[0x7];
    unsigned int interruptTarg;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404a5b60_a1) == 0x10, "Struct_1404a5b60_a1 layout");
}
extern "C" unsigned int sub_1404a5b60(const Struct_1404a5b60_a1* record /* src: GUESS (low) */) {
    if ((const char)record->targType == 4)
        return (const unsigned int)record->interruptTarg;
    return 0xFFFFFFFFu;
}
