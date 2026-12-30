// name: hkpGenericConstraintDataScheme::hkpGenericConstraintDataScheme  // src: GUESS (confidence: medium) (the constructor for loaded objects: sets the info header and adds up the command sizes)
// sub_140b78720: conditionally init 0x20-byte header at this, call sub_140b8c760(this+0x20, this), return this

namespace {
// Struct_140b78720_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b78720_p {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x10];
    unsigned char scheme[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b78720_p) == 0x28, "Struct_140b78720_p layout");
}
extern "C" void hkpGenericConstraintDataScheme_addCommandSizes(void* a, void* b);  // 140b8c760

extern "C" void* sub_140b78720(Struct_140b78720_p* self, int flag) {
    Struct_140b78720_p* p = self;
    if (flag) {
        p->unk04 = 0x20;
        p->unk00 = 0;
        p->unk08 = 0;
        hkpGenericConstraintDataScheme_addCommandSizes(&p->scheme, p);
        p->unk00 = p->unk04;
    }
    return p;
}
