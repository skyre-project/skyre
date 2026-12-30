// name: bnet::Account::ExternalAccount::ExternalAccount_Move  // src: GUESS (confidence: medium) (BethesdaNet callable copy/move-construct: base part via FixedString::FixedString_Move_14130c6e0)
// BethesdaNet callable copy/move-construct: base part via sub_14130c6e0, then the SSO buffer member at +0x48
// {begin,end,cap,size,inline[]} is stolen from the source when it owns a heap block, else copied inline.

namespace {
// Struct_1413c1f20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1f20_a1 {
    unsigned char _pad_0[0x48];
    unsigned char secondText[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c1f20_a1) == 0x50, "Struct_1413c1f20_a1 layout");
}

namespace {
// Struct_1413c1f20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1f20_a2 {
    unsigned char _pad_0[0x48];
    unsigned char secondText[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c1f20_a2) == 0x50, "Struct_1413c1f20_a2 layout");
}

namespace {
// Struct_1413c1f20_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1f20_dst {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c1f20_dst) == 0x21, "Struct_1413c1f20_dst layout");
}

namespace {
// Struct_1413c1f20_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1f20_src {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c1f20_src) == 0x21, "Struct_1413c1f20_src layout");
}
extern "C" void* FixedString_FixedString_Move_0c6e0(void* dst, void* src);  // 14130c6e0
extern "C" void FixedString_Append_70cc0(void* dst, void* src, long long n);  // 141270cc0

extern "C" void* sub_1413c1f20(Struct_1413c1f20_a1* self, Struct_1413c1f20_a2* source /* src: GUESS (medium) */) {
    try {
        FixedString_FixedString_Move_0c6e0(self, source);
    } catch (...) {
        throw;
    }
    {
        Struct_1413c1f20_dst* dst = (Struct_1413c1f20_dst*)&self->secondText;
        Struct_1413c1f20_src* src = (Struct_1413c1f20_src*)&source->secondText;
        ((long long*)dst)[0] = 0;
        ((long long*)dst)[1] = 0;
        ((long long*)dst)[2] = 0;
        ((long long*)dst)[3] = 0;
        dst->inlineText = 0;
        ((long long*)dst)[1] = ((long long*)dst)[0];
        if (((long long*)src)[2] == ((long long*)src)[0]) {
            FixedString_Append_70cc0(dst, &src->inlineText, ((long long*)src)[3]);
        } else {
            if ((long long*)dst != (long long*)src) {
                ((long long*)dst)[0] = ((long long*)src)[0];
                ((long long*)dst)[1] = ((long long*)src)[1];
                ((long long*)dst)[2] = ((long long*)src)[2];
                ((long long*)src)[0] = 0;
                ((long long*)src)[1] = 0;
                ((long long*)src)[2] = 0;
            }
            ((long long*)dst)[3] = ((long long*)src)[3];
        }
        ((long long*)src)[3] = 0;
        src->inlineText = 0;
        ((long long*)src)[1] = ((long long*)src)[0];
    }
    return self;
}
