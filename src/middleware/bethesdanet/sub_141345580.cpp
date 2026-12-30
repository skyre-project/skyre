// name: bnet::EventRecord218::EventRecord218_Move  // src: GUESS (confidence: medium) (Copy-construct record: copies header fields, assigns string member at +0x10 via FixedString::Append, clears source string)
// Copy-construct record: copies header fields, assigns string member at +0x10 via sub_141347460, clears source string.

namespace {
// Struct_141345580_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345580_d {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141345580_d) == 0x18, "Struct_141345580_d layout");
}

namespace {
// Struct_141345580_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345580_o {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141345580_o) == 0x18, "Struct_141345580_o layout");
}

namespace {
// Struct_141345580_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345580_s {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char chars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141345580_s) == 0x28, "Struct_141345580_s layout");
}
extern "C" void FixedString_Append_47460(void* obj, void* src, unsigned long long len);  // 141347460

extern "C" void* sub_141345580(void* dest /* src: GUESS (medium) */, Struct_141345580_s* s) {
    Struct_141345580_d* d = (Struct_141345580_d*)dest;
    try {
        d->unk00 = s->unk00;
        d->unk08 = s->unk08;
        Struct_141345580_o* o = (Struct_141345580_o*)&d->unk10;
        o->length = 0;
        o->chars = 0;
        FixedString_Append_47460(o, &s->chars, s->length);
    } catch (...) {
        throw;
    }
    s->length = 0;
    s->chars = 0;
    return dest;
}
