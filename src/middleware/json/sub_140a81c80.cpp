// name: Json::OurReader::decodeDouble_Token  // src: GUESS (confidence: high) (decodes the number into a value, swaps it into the current value and stores the token's place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a81c80: swaps a flag-tagged pointer slot on the object at a1 and updates two offset fields from a2; returns success.
#include <intrin.h>

namespace {
// Struct_140a81c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a81c80_a1 {
    unsigned char _pad_0[0x70];
    long long documentBegin;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81c80_a1) == 0x78, "Struct_140a81c80_a1 layout");
}

namespace {
// Struct_140a81c80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a81c80_a2 {
    unsigned char _pad_0[0x8];
    long long start;                    // 08  src: GUESS (medium)
    long long end;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81c80_a2) == 0x18, "Struct_140a81c80_a2 layout");
}

namespace {
// Struct_140a81c80_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a81c80_o {
    char* payload;                        // 00  src: GUESS (medium)
    unsigned int typeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a81c80_o) == 0x10, "Struct_140a81c80_o layout");
}
extern "C" unsigned char Json_OurReader_decodeDouble(char* a1, char* a2, void* out, long long);  // 140a81d70
extern "C" char* Deque_Back(char* p);  // 140a819c0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

namespace {
struct Guard {
    char* p;
    int f;
    long long a, b, c;
    ~Guard() { Json_Value_dtor((char*)&p); }
};
}

extern "C" unsigned char sub_140a81c80(Struct_140a81c80_a1* self /* src: GUESS (medium) */, Struct_140a81c80_a2* object /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, long long decoded /* src: GUESS (medium) */) {
    Guard g;
    unsigned char r;
    g.f &= 0xFFFFFE00;
    g.a = 0;
    _ReadWriteBarrier();
    g.b = 0;
    _ReadWriteBarrier();
    g.c = 0;
    if (!Json_OurReader_decodeDouble((char*)self, (char*)object, &g.p, decoded)) {
        r = 0;
    } else {
        Struct_140a81c80_o* o = (Struct_140a81c80_o*)Deque_Back((char*)self);
        char ch = *(char*)&o->typeAndFlags;
        *(char*)&o->typeAndFlags = g.f;
        int negative = g.f ^ (unsigned char)(ch ^ g.f);
        char* unk00 = o->payload;
        o->payload = g.p;
        g.p = unk00;
        unsigned int d = o->typeAndFlags;
        o->typeAndFlags = d ^ ((((unsigned short)negative) ^ ((unsigned short)d)) & 0x100);
        g.f = negative ^ ((((unsigned short)negative) ^ ((unsigned short)d)) & 0x100);
        long long startOffset = object->start - self->documentBegin;
        *(long long*)(Deque_Back((char*)self) + 0x18) = startOffset;
        long long endOffset = object->end - self->documentBegin;
        *(long long*)(Deque_Back((char*)self) + 0x20) = endOffset;
        r = 1;
    }
    return r;
}
