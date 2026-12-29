// name: Json::OurReader::decodeNumber_Token  // src: GUESS (confidence: high) (decodes the number by decodeNumber, swaps it into the current value and stores the token's place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a825a0: cloned from sub_140a81c80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a825a0: swaps a flag-tagged pointer slot on the object at a1 and updates two offset fields from a2; returns success.
#include <intrin.h>

namespace {
// Struct_140a825a0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Reader, field names from there)
struct Struct_140a825a0_a1 {
    unsigned char _pad_0[0x70];
    long long begin;  // 70
};
static_assert(sizeof(Struct_140a825a0_a1) == 0x78, "Struct_140a825a0_a1 layout");
}

namespace {
// Struct_140a825a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a825a0_o {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a825a0_o) == 0x10, "Struct_140a825a0_o layout");
}

namespace {
// Struct_140a825a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a825a0_a2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140a825a0_a2) == 0x18, "Struct_140a825a0_a2 layout");
}
extern "C" unsigned char Json_Reader_decodeNumber_82690(char* self, char* token, void* out);  // 140a82690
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

extern "C" unsigned char sub_140a825a0(Struct_140a825a0_a1* self /* src: GUESS (medium) */, Struct_140a825a0_a2* object /* src: GUESS (low) */) {
    Guard g;
    unsigned char r;
    g.f &= 0xFFFFFE00;
    g.a = 0;
    _ReadWriteBarrier();
    g.b = 0;
    _ReadWriteBarrier();
    g.c = 0;
    if (!Json_Reader_decodeNumber_82690((char*)self, (char*)object, &g.p)) {
        r = 0;
    } else {
        Struct_140a825a0_o* o = (Struct_140a825a0_o*)Deque_Back((char*)self);
        char ch = *(char*)&o->unk08;
        *(char*)&o->unk08 = g.f;
        int negative = g.f ^ (unsigned char)(ch ^ g.f);
        char* unk00 = o->unk00;
        o->unk00 = g.p;
        g.p = unk00;
        unsigned int d = o->unk08;
        o->unk08 = d ^ ((((unsigned short)negative) ^ ((unsigned short)d)) & 0x100);
        g.f = negative ^ ((((unsigned short)negative) ^ ((unsigned short)d)) & 0x100);
        long long startOffset = object->unk08 - self->begin;
        *(long long*)(Deque_Back((char*)self) + 0x18) = startOffset;
        long long endOffset = object->unk10 - self->begin;
        *(long long*)(Deque_Back((char*)self) + 0x20) = endOffset;
        r = 1;
    }
    return r;
}
