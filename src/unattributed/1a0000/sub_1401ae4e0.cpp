// name: UIValue::UIValue  // src: GUESS (confidence: low) (copy-initializes dst from a helper's source, writes a type tag at +8, zeroes +0x10, returns dst; cal)
// sub_1401ae4e0: init helper - copies the source string from sub_14017eed0 into dst, sets tag fields at +8/+0x10/+0x18, returns dst

namespace {
// Struct_1401ae4e0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ae4e0_dst {
    unsigned char _pad_0[0x8];
    unsigned int typeId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1401ae4e0_dst) == 0x20, "Struct_1401ae4e0_dst layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* sub_1401ae4e0(Struct_1401ae4e0_dst* dst /* src: GUESS (high) */) {
    void* srcString = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    BSFixedString_ctor_b1040(dst, srcString);
    // tag fields: type id 0xE, cleared 8-byte field, flag byte set to 1
    dst->typeId = 0xE;
    dst->unk10 = 0;
    dst->unk18 = 1;
    return dst;
}
