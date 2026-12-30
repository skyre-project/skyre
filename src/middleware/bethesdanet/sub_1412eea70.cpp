// name: bnet::DownloadParams::DownloadParams_Move  // src: GUESS (confidence: medium) (move-constructor of a record holding two inline-string slots: copies ints @+0/+4, then for each slot (@+8 and @+0x218) zeroes the new slot's len/flag)
// sub_1412eea70 -- move-constructor of a record holding two inline-string slots:
// copies ints @+0/+4, then for each slot (@+8 and @+0x218) zeroes the new slot's len/flag,
// calls sub_14128baf0(newslot, &src.buf, src.len) and clears the source (len=0, flag=0).
// The function is `noexcept`: with -EHs the compiler emits the -2 frame, a nop after each call and
// an unwind action that terminates (retail's .pdata unwind map is a single terminate thunk).

namespace {
// Struct_1412eea70_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eea70_d {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char chars;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412eea70_d) == 0x18, "Struct_1412eea70_d layout");
}

namespace {
// Struct_1412eea70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eea70_self {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char unk08[0x210];         // 08  src: SHAPE (embedded object: address only)
    unsigned char unk218[0x8];          // 218  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412eea70_self) == 0x220, "Struct_1412eea70_self layout");
}

namespace {
// Struct_1412eea70_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eea70_src {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x207];
    unsigned long long unk220;          // 220
    unsigned char unk228;               // 228
    unsigned char _pad_229[0x7];
};
static_assert(sizeof(Struct_1412eea70_src) == 0x230, "Struct_1412eea70_src layout");
}
extern "C" void FixedString_Append_8baf0(void*, void*, unsigned long long) throw(...);  // 14128baf0

extern "C" void* sub_1412eea70(Struct_1412eea70_self* self, Struct_1412eea70_src* src) noexcept {
    self->unk00 = src->unk00;
    self->unk04 = src->unk04;
    Struct_1412eea70_d* d = (Struct_1412eea70_d*)&self->unk08;
    d->length = 0;
    d->chars = 0;
    FixedString_Append_8baf0(d, &src->unk18, src->unk10);
    src->unk10 = 0;
    src->unk18 = 0;
    d = (Struct_1412eea70_d*)&self->unk218;
    d->length = 0;
    d->chars = 0;
    FixedString_Append_8baf0(d, &src->unk228, src->unk220);
    src->unk220 = 0;
    src->unk228 = 0;
    return self;
}
