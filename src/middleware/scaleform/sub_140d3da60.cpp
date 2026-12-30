// name: GFxASMember_ctor  // src: GUESS (confidence: low) (constructor of a 0xd0-ish Scaleform record keyed by a GASString-like name: name at +0x10, index +0x18, priority +0xc, flags +0x8; called from GFxValue code at 0x140d41da0)
// Constructs the string at +0x10, clears the optional sub-records, flags = (a5 ? 4 : name node == -0xc) | 2,
// assigns the name from a3, stores a6 at +0x28, +0x70 = -1, +0xc8 = 0. Returns this.

namespace {
// Struct_140d3da60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3da60_self {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    int prio;                          // 0C  src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int index;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned char keepAfterLoad;                // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x1F];
    unsigned char unk50;  // 50
    unsigned char _pad_51[0x1F];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0x1F];
    unsigned long long unk98;           // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x1F];
    unsigned long long unkC0;           // C0
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140d3da60_self) == 0xD0, "Struct_140d3da60_self layout");
}
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(void* dst, void* src);  // 140cfd1f0

extern "C" char* sub_140d3da60(Struct_140d3da60_self* self, int index, unsigned long long* name, int prio, bool isLiteral /* src: GUESS (medium) */, bool keepAfterLoad /* src: GUESS (medium) */) {
    GString_ctor_fc9d0(&self->unk10);
    self->unk20 = 0;
    self->unk30 = 0;
    self->unk50 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkC0 = 0;
    unsigned int flags;
    if (isLiteral)
        flags = 4;
    else
        flags = ((*name & 0xFFFFFFFFFFFFFFFCull) + 0xc) == 0;
    self->unk08 = flags | 2;
    self->unk20 = 0;
    self->prio = prio;
    self->index = index;
    self->unk00 = 0;
    GString_assign_fd1f0(&self->unk10, name);
    self->keepAfterLoad = keepAfterLoad;
    self->unk70 = -1;
    self->unkC8 = 0;
    return (char*)self;
}
