// name: StorageSpaceBar::ResetState  // src: GUESS (confidence: low) (clears two state fields at +0xa0/+0xa8 and calls sub_1415c1c100x4c; called from StorageSpaceBar::Ini)

namespace {
// Struct_1415f2e40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f2e40_self {
    unsigned char _pad_0[0xA0];
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415f2e40_self) == 0xB0, "Struct_1415f2e40_self layout");
}
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10

extern "C" void sub_1415f2e40(Struct_1415f2e40_self* self /* src: GUESS (high) */) {
    SendMarketplaceEvent(0x4cu);
    self->unkA8 = 0;
    self->unkA0 = 0;
}
