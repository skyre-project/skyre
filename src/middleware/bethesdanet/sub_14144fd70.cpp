// name: bnet::TwoTexts::TwoTexts_Move  // src: GUESS (confidence: medium) (calls FixedString::FixedString_Move_14130c6e0(a1,a2) then FixedString::FixedString_Move_1414524f0(a1+0x48,a2+0x48); returns a1)
// sub_14144fd70: calls sub_14130c6e0(a1,a2) then sub_1414524f0(a1+0x48,a2+0x48); returns a1.

namespace {
// Struct_14144fd70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fd70_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fd70_a1) == 0x50, "Struct_14144fd70_a1 layout");
}

namespace {
// Struct_14144fd70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fd70_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fd70_a2) == 0x50, "Struct_14144fd70_a2 layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_524f0(void* dst, void* src);  // 1414524f0

extern "C" long long* sub_14144fd70(Struct_14144fd70_a1* dest /* src: GUESS (medium) */, Struct_14144fd70_a2* source /* src: GUESS (medium) */) {
    FixedString_FixedString_Move_0c6e0((long long*)dest, (long long*)source);
    FixedString_FixedString_Move_524f0(&dest->unk48, &source->unk48);
    return (long long*)dest;
}
