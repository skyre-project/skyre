// name: bnet::CallbackParams::CallbackParams_CopyResponse  // src: GUESS (confidence: medium) (copies the numbers and the response text of another)
#include <intrin.h>

namespace {
// Struct_141390170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390170_a1 {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    unsigned char text[0x7F0];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk800;          // 800
    unsigned char unk808[0x220];        // 808  src: SHAPE (embedded object: address only)
    unsigned long long unkA28;          // A28
};
static_assert(sizeof(Struct_141390170_a1) == 0xA30, "Struct_141390170_a1 layout");
}

namespace {
// Struct_141390170_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390170_a2 {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    unsigned char text[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char inlineText[0x7D0];         // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk800;          // 800
    unsigned char unk808[0x220];        // 808  src: SHAPE (embedded object: address only)
    unsigned long long unkA28;          // A28
};
static_assert(sizeof(Struct_141390170_a2) == 0xA30, "Struct_141390170_a2 layout");
}
// Copy/move-constructs an object at a1 from a2: 16-byte header, a small-buffer container at +0x10,
// a sub-block at +0x808 and a trailing qword at +0xa28.
extern "C" void FixedString_Append_93440(void* dst, void* src, unsigned long long n);  // 141393440
extern "C" void FixedString_FixedString_Move_86720(void* dst, void* src);  // 141386720

namespace {
struct Buf {
    unsigned long long begin, cur, end, size;
    unsigned char flag;
};
}

extern "C" void* sub_141390170(Struct_141390170_a1* self, Struct_141390170_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk00;
    self->unk08 = object->unk08;
    self->unk0A = object->unk0A;
    Buf* d = (Buf*)&self->text;
    Buf* s = (Buf*)&object->text;
    d->begin = 0;
    d->cur = 0;
    d->end = 0;
    d->size = 0;
    d->flag = 0;
    _ReadWriteBarrier();
    d->cur = d->begin;
    if (s->end == s->begin) {
        try {
            FixedString_Append_93440(d, &object->inlineText, s->size);
        } catch (...) { throw; }
    } else {
        if (d != s) {
            d->begin = s->begin;
            d->cur = s->cur;
            d->end = s->end;
            s->begin = 0;
            s->cur = 0;
            s->end = 0;
        }
        d->size = s->size;
    }
    s->size = 0;
    s->flag = 0;
    s->cur = s->begin;
    self->unk800 = object->unk800;
    try {
        FixedString_FixedString_Move_86720(&self->unk808, &object->unk808);
    } catch (...) { throw; }
    self->unkA28 = object->unkA28;
    return self;
}
