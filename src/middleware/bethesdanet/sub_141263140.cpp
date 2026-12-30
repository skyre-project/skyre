// name: FixedString::FixedString_Move_141263140  // src: GUESS (confidence: medium) (Move-construct: clear dst {+8 qword, +0x10 byte}, copy src buffer via FixedString::Append, clear src fields, return dst)
// Move-construct: clear dst {+8 qword, +0x10 byte}, copy src buffer via sub_141271270, clear src fields, return dst.

namespace {
// Struct_141263140_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263140_d {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141263140_d) == 0x18, "Struct_141263140_d layout");
}

namespace {
// Struct_141263140_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263140_s {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141263140_s) == 0x18, "Struct_141263140_s layout");
}
extern "C" void FixedString_Append_71270(void* dst, void* src, unsigned long long n);  // 141271270

extern "C" void* sub_141263140(void* self, Struct_141263140_s* s) {
    Struct_141263140_d* d = (Struct_141263140_d*)self;
    try {
        d->length = 0;
        d->inlineText = 0;
        FixedString_Append_71270(self, &s->inlineText, s->length);
        s->length = 0;
        s->inlineText = 0;
    } catch (...) {
        throw;
    }
    return self;
}
