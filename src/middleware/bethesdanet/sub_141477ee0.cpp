// name: bnet::Catalog::ItemText::ItemText  // src: GUESS (confidence: low) (clears the 0xD8-byte record and sets up its strings)

namespace {
// Struct_141477ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141477ee0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0xF];           // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x17];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_141477ee0_a1) == 0x90, "Struct_141477ee0_a1 layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_141477ee0(Struct_141477ee0_a1* a1) {
    crt_memset(&a1->unk21, 0, 0xB7);
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk08 = *(volatile unsigned long long*)&a1->unk00;
    a1->unk30 = 0;
    a1->unk38 = 0;
    a1->unk40 = 0;
    a1->unk48 = 0;
    a1->unk50 = 0;
    a1->unk38 = *(volatile unsigned long long*)&a1->unk30;
    a1->unk68 = 0;
    a1->unk70 = 0;
    a1->unk78 = 0;
    a1->unk80 = 0;
    a1->unk88 = 0;
    a1->unk70 = *(volatile unsigned long long*)&a1->unk68;
    return a1;
}
