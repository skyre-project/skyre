// name: bnet::Catalog::VelocityLimit::VelocityLimit  // src: GUESS (confidence: low) (clears the 0x60-byte record and sets up its list)

namespace {
// Struct_14144fc60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fc60_p {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    char unk38;                         // 38
    unsigned char _pad_39[0xF];
    long long unk48;  // 48
    unsigned char _pad_50[0x8];
    char unk58;  // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_14144fc60_p) == 0x60, "Struct_14144fc60_p layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_14144fc60(void* self /* src: GUESS (high) */) {
    Struct_14144fc60_p* p = (Struct_14144fc60_p*)self;
    crt_memset(p, 0, 0x60u);
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    p->unk20 = p->unk18;
    p->unk48 = 0;
    p->unk58 = 0;
    return self;
}
