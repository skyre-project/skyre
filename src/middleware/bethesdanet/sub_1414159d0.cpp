// name: bnet::TransferEntry::TransferEntry  // src: GUESS (confidence: medium) (zero-initialise a 0x90-byte record (memset of +0x21..+0xB0 plus header/tail field clears); returns this)
// sub_1414159d0: zero-initialise a 0x90-byte record (memset of +0x21..+0xB0 plus header/tail field clears); returns this.

namespace {
// Struct_1414159d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414159d0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1414159d0_a1) == 0x70, "Struct_1414159d0_a1 layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" long long sub_1414159d0(Struct_1414159d0_a1* a1) {
    crt_memset(&a1->unk21, 0, 0x8f);
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk08 = a1->unk00;
    a1->unk48 = 0;
    a1->unk50 = 0;
    a1->unk58 = 0;
    a1->unk60 = 0;
    a1->unk68 = 0;
    a1->unk50 = a1->unk48;
    return (long long)a1;
}
