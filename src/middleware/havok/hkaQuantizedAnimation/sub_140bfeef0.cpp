// name: hkaQuantizedAnimation::QuantizedAnimationHeader::swizzleEndian  // src: FO4_PDB (hkaQuantizedAnimation::QuantizedAnimationHeader::swizzleEndian, exact hash of the masked bytes, unique on both sides)
// sub_140bfeef0: calls sub_140bfee70(this,0x14), swaps byte pairs at +8/+0xA and +9/+0xB, returns old [+0xB].

namespace {
// Struct_140bfeef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfeef0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bfeef0_a1) == 0x10, "Struct_140bfeef0_a1 layout");
}
extern "C" void hkaQuantizedAnimation_swizzleEndian16(void* self, int n);  // 140bfee70

extern "C" unsigned long long sub_140bfeef0(Struct_140bfeef0_a1* rcx) {
    Struct_140bfeef0_a1* valInOut = rcx;
    hkaQuantizedAnimation_swizzleEndian16(valInOut, 0x14);
    unsigned char unk08 = valInOut->unk08;
    valInOut->unk08 = valInOut->unk0A;
    valInOut->unk0A = unk08;
    unsigned long long result = valInOut->unk0B;
    unsigned char unk09 = valInOut->unk09;
    valInOut->unk09 = (unsigned char)result;
    valInOut->unk0B = unk09;
    return result;
}
