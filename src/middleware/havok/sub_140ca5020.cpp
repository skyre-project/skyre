// name: hkNamedArrayRecord::hkNamedArrayRecord  // src: GUESS (confidence: medium) (an empty hkStringPtr and an empty hkArray at +8)
// sub_140ca5020: call sub_140aa76c0(this), set +0x14=0x80000000, +0x8=0 (qword), +0x10=0, return this.

namespace {
// Struct_140ca5020_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca5020_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140ca5020_a1) == 0x18, "Struct_140ca5020_a1 layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" char* sub_140ca5020(Struct_140ca5020_a1* strBuf /* src: GUESS (medium) */) {
    hkStringPtr_ctor_a76c0((char*)strBuf);
    strBuf->unk14 = 0x80000000u;
    strBuf->unk08 = 0;
    strBuf->unk10 = 0;
    return (char*)strBuf;
}
