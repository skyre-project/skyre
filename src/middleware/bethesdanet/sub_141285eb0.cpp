// name: BSPlatform::CategoryInfo::CopyNumbers  // src: GUESS (confidence: low) (copy 0x11/0x48/0x50/0x58 fields of a2 into a1; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141285eb0: copy 0x11/0x48/0x50/0x58 fields of a2 into a1; returns a1

namespace {
// Struct_141285eb0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285eb0_d {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_141285eb0_d) == 0x20, "Struct_141285eb0_d layout");
}

namespace {
// Struct_141285eb0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285eb0_s {
    long long unk00;  // 00
    unsigned char _pad_8[0x40];
    long long unk48;                    // 48
    long long unk50;                    // 50
};
static_assert(sizeof(Struct_141285eb0_s) == 0x58, "Struct_141285eb0_s layout");
}
extern "C" void* sub_141285eb0(void* dest /* src: GUESS (medium) */, Struct_141285eb0_s* s) {
    Struct_141285eb0_d* d = (Struct_141285eb0_d*)dest;
    try {
        long long sourceNumber;
        d->unk00 = s->unk00;
        ((char*)d)[8] = ((char*)s)[0x11];
        d->unk10 = s->unk48;
        char f = ((char*)s)[0x58];
        long long unk50;
        if (f)
            unk50 = s->unk50;
        else
            unk50 = sourceNumber;
        long long unk18 = 0;
        if (f)
            unk18 = unk50;
        d->unk18 = unk18;
    } catch (...) {
        throw;
    }
    return dest;
}
