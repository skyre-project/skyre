// name: bnet::Mods::MediaText::MediaText_Move  // src: GUESS (confidence: low) (Move-constructs a string-like object at a1 from a2 (copies buffer via FixedString::Append, clears source, copies fields +0x60/+0x68))
// Move-constructs a string-like object at a1 from a2 (copies buffer via sub_141271270, clears source, copies fields +0x60/+0x68).

namespace {
// Struct_1413f2610_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2610_d {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x50];
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_1413f2610_d) == 0x70, "Struct_1413f2610_d layout");
}

namespace {
// Struct_1413f2610_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2610_s {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText[0x50];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_1413f2610_s) == 0x70, "Struct_1413f2610_s layout");
}
extern "C" void FixedString_Append_71270(void* self, const char* src, unsigned long long n);  // 141271270

extern "C" void* sub_1413f2610(Struct_1413f2610_d* d, Struct_1413f2610_s* s) {
    d->length = 0;
    ((char*)d)[0x10] = 0;
    try {
        FixedString_Append_71270(d, (char*)&s->inlineText, s->length);
    } catch (...) {
        throw;
    }
    s->length = 0;
    *(char*)&s->inlineText = 0;
    d->unk60 = s->unk60;
    d->unk68 = s->unk68;
    return d;
}
