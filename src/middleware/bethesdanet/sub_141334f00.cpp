// name: bnet::Optional::Optional_Copy60  // src: GUESS (confidence: medium) (copies the has-data flag at +0x60 and, when it is set, the value)

namespace {
// Struct_141334f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334f00_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_141334f00_self) == 0x20, "Struct_141334f00_self layout");
}

namespace {
// Struct_141334f00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334f00_src {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141334f00_src) == 0x28, "Struct_141334f00_src layout");
}
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00

namespace {
struct SelfGuard {
    char* p;
    ~SelfGuard() {}
};
}

extern "C" void* sub_141334f00(Struct_141334f00_self* self, Struct_141334f00_src* src) {
    ((char*)self)[0x60] = ((char*)src)[0x60];
    if (((char*)src)[0x60]) {
        SelfGuard g = {(char*)self};
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        ((char*)self)[0x20] = 0;
        *(volatile long long*)&self->unk08 = *(volatile long long*)&self->unk00;
        long long unk00 = src->unk00;
        if (src->unk10 == src->unk00)
            unk00 = (long long)&src->unk20;
        FixedString_Append_70a00((long long*)self, unk00, src->unk18);
    }
    return self;
}
