// name: hkbGeneratorOutput_InitTrackDescriptors  // src: GUESS (confidence: medium) (copies the standard track table and puts the bone, float and property counts into it)
// sub_140aeca80 -- fill the first n*6 bytes of `out` from a template (sub_140aa5f70), then patch selected 16-bit
// lanes (+0xc,+0x12,+0x18,+0x24,+0x30,+0x36,+0x3c) depending on how many 6-byte entries n covers.

namespace {
// Struct_140aeca80_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aeca80_out {
    unsigned char _pad_0[0xC];
    unsigned short unk0C;  // 0C
    unsigned char _pad_E[0x4];
    unsigned short unk12;  // 12
    unsigned char _pad_14[0x4];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0xA];
    unsigned short unk24;  // 24
    unsigned char _pad_26[0xA];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x4];
    unsigned short unk36;  // 36
    unsigned char _pad_38[0x4];
    unsigned short unk3C;  // 3C
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_140aeca80_out) == 0x40, "Struct_140aeca80_out layout");
}
extern "C" void hkString_memCpy(void*, const void*, int);  // 140aa5f70
extern "C" char DAT_1420c2530[];
extern "C" void sub_140aeca80(unsigned a, unsigned b, unsigned c, long long unused,
                              unsigned short e, int n, Struct_140aeca80_out* out) {
    hkString_memCpy(out, DAT_1420c2530, n * 6);
    if (n > 2) out->unk0C = a;
    if (n > 3) out->unk12 = e;
    if (n > 4) out->unk18 = b;
    if (n > 6) out->unk24 = b;
    if (n > 8) out->unk30 = b;
    if (n > 9) out->unk36 = b;
    if (n > 10) out->unk3C = c;
}
