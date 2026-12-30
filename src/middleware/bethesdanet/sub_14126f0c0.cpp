// name: bnet::TwoOptionals::~TwoOptionals  // src: GUESS (confidence: medium) (Conditional two-member teardown: calls bnet::Optional::Reset_Checked4(+0x20) if flag +0x24, then bnet::Optional::Reset_Checked8(+0x10) if flag +0x18)
// Conditional two-member teardown: calls sub_141272730(+0x20) if flag +0x24, then sub_141272550(+0x10) if flag +0x18.

namespace {
// Struct_14126f0c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f0c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char hasWideData[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char hasData[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14126f0c0_a1) == 0x28, "Struct_14126f0c0_a1 layout");
}
extern "C" void bnet_Optional_Reset_Checked8(void* p);  // 141272550
extern "C" void bnet_Optional_Reset_Checked4(void* p);  // 141272730

extern "C" void sub_14126f0c0(Struct_14126f0c0_a1* self /* src: GUESS (medium) */) {
    try {
        if (*(char*)&self->hasData)
            bnet_Optional_Reset_Checked4(&self->unk20);
        if (*(char*)&self->hasWideData)
            bnet_Optional_Reset_Checked8(&self->unk10);
    } catch (...) {
        throw;
    }
}
