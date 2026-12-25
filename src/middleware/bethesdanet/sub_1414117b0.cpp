// name: bnet::Messages::ConvertEntryVideoFileDetails  // src: GUESS (confidence: high) (builds a 4-field descriptor for "ConvertEntryVideoFileDetails" and queries FindJsonMember for "size" at a2+0x960)
// sub_1414117b0: builds a 4-field descriptor for "ConvertEntryVideoFileDetails" and queries sub_1414488d0 for "size" at a2+0x960.

namespace {
// Struct_1414117b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414117b0_a2 {
    unsigned char _pad_0[0x960];
    unsigned char unk960[0x8];  // 960  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414117b0_a2) == 0x968, "Struct_1414117b0_a2 layout");
}
extern "C" unsigned char FindJsonMember_488d0(void* ctx, const char* key, void* obj, int flags);  // 1414488d0

extern "C" bool sub_1414117b0(long long a1, Struct_1414117b0_a2* a2, long long a3, long long a4) {
    long long v[5];
    v[2] = a3;
    v[1] = a1;
    v[3] = a4;
    v[0] = (long long)"ConvertEntryVideoFileDetails";
    return (unsigned char)FindJsonMember_488d0(v, "size", &a2->unk960, 0) != 0;
}
