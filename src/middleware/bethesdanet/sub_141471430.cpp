// name: bnet::Legal::Document::Document_Move  // src: GUESS (confidence: medium) (moves the lists and strings of the other document over)

namespace {
// Struct_141471430_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141471430_d {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    unsigned char unk70[0x820];         // 70  src: SHAPE (embedded object: address only)
    unsigned char unk890[0x40];         // 890  src: SHAPE (embedded object: address only)
    unsigned char unk8D0[0x48];         // 8D0  src: SHAPE (embedded object: address only)
    long long unk918;                   // 918
    long long unk920;                   // 920
    unsigned char unk928;               // 928
    unsigned char _pad_929[0x7];
    long long unk930;                   // 930
    long long unk938;                   // 938
    long long unk940;                   // 940
};
static_assert(sizeof(Struct_141471430_d) == 0x948, "Struct_141471430_d layout");
}

namespace {
// Struct_141471430_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141471430_s {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    unsigned char unk70[0x820];         // 70  src: SHAPE (embedded object: address only)
    unsigned char unk890[0x40];         // 890  src: SHAPE (embedded object: address only)
    unsigned char unk8D0[0x48];         // 8D0  src: SHAPE (embedded object: address only)
    long long unk918;                   // 918
    long long unk920;                   // 920
    unsigned char unk928;               // 928
    unsigned char _pad_929[0x7];
    long long unk930;                   // 930
    long long unk938;                   // 938
    long long unk940;                   // 940
};
static_assert(sizeof(Struct_141471430_s) == 0x948, "Struct_141471430_s layout");
}
extern "C" void* bnet_FixedVector_unsigned_int_FixedVector_Move(void* dst, void* src);  // 1413fa3f0
extern "C" void* bnet_FixedString_ctor_71ea0(void* dst, void* src);  // 141371ea0
extern "C" void* FixedString_FixedString_Move_7c310(void* dst, void* src);  // 14137c310
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0

extern "C" void* sub_141471430(void* self, Struct_141471430_s* s) {
    Struct_141471430_d* d = (Struct_141471430_d*)self;
    bnet_FixedVector_unsigned_int_FixedVector_Move(d, s);
    d->unk68 = s->unk68;
    bnet_FixedString_ctor_71ea0(&d->unk70, &s->unk70);
    FixedString_FixedString_Move_7c310(&d->unk890, &s->unk890);
    FixedString_FixedString_Move_0c6e0((long long*)&d->unk8D0, (long long*)&s->unk8D0);
    d->unk918 = s->unk918;
    d->unk920 = s->unk920;
    s->unk918 = 0;
    s->unk920 = 0;
    d->unk928 = s->unk928;
    d->unk930 = s->unk930;
    d->unk938 = s->unk938;
    s->unk930 = 0;
    s->unk938 = 0;
    d->unk940 = s->unk940;
    return self;
}
