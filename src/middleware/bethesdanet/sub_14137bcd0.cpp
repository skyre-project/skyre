// name: bnet::Messages::MessagePart::MessagePart_Move  // src: GUESS (confidence: medium) (call bnet::Messages::MessagePart::MessagePart_MoveMembers(a1,a2), copy dwords +0x968/+0x96C from a2 to a1, return a1)
// sub_14137bcd0: call sub_14137ce20(a1,a2), copy dwords +0x968/+0x96C from a2 to a1, return a1

namespace {
// Struct_14137bcd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137bcd0_a1 {
    unsigned char _pad_0[0x968];
    unsigned int unk968;                // 968
    unsigned int unk96C;                // 96C
};
static_assert(sizeof(Struct_14137bcd0_a1) == 0x970, "Struct_14137bcd0_a1 layout");
}

namespace {
// Struct_14137bcd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137bcd0_a2 {
    unsigned char _pad_0[0x968];
    unsigned int unk968;                // 968
    unsigned int unk96C;                // 96C
};
static_assert(sizeof(Struct_14137bcd0_a2) == 0x970, "Struct_14137bcd0_a2 layout");
}
extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(void*, void*);  // 14137ce20

extern "C" void* sub_14137bcd0(Struct_14137bcd0_a1* dst /* src: GUESS (medium) */, Struct_14137bcd0_a2* src /* src: GUESS (medium) */) {
    bnet_Messages_MessagePart_MessagePart_MoveMembers(dst, src);
    dst->unk968 = src->unk968;
    dst->unk96C = src->unk96C;
    return dst;
}
