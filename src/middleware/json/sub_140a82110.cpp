// name: Json::Reader::decodeDouble_Token  // src: GUESS (confidence: high) (decodes the number into a value, swaps it into the current value and stores the token's place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a82110: conditional swap of flag/pointer state in a0 object, store two deltas, release scratch guard
#include "types/Struct_140a88ca0.h"
#include <intrin.h>

namespace {
// Struct_140a82110_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a82110_a2 {
    unsigned char _pad_0[0x8];
    long long start;                    // 08  src: GUESS (medium)
    long long end;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a82110_a2) == 0x18, "Struct_140a82110_a2 layout");
}

namespace {
// Struct_140a82110_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a82110_o {
    void* payload;                        // 00  src: GUESS (low)
    unsigned int typeFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a82110_o) == 0x10, "Struct_140a82110_o layout");
}
extern "C" unsigned char Json_Reader_decodeDouble(char* a, char* b, void* c, long long);  // 140a82200
extern "C" char* GetLastSegmentedElement(Struct_140a88ca0* self);  // 140a81a30
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

namespace {
struct Guard {
    void* p;
    unsigned v13;
    long long v14;
    long long v15;
    long long v16;
    ~Guard() { Json_Value_dtor((char*)this); }
};
}

extern "C" unsigned char sub_140a82110(Struct_140a88ca0* self /* src: GUESS (medium) */, Struct_140a82110_a2* object /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, long long decoded /* src: GUESS (medium) */) {
    Guard g;
    g.v13 &= 0xFFFFFE00u;
    g.v14 = 0;
    _ReadWriteBarrier();
    g.v15 = 0;
    _ReadWriteBarrier();
    g.v16 = 0;
    unsigned char result;
    if (!Json_Reader_decodeDouble((char*)self, (char*)object, &g.p, decoded)) {
        result = 0;
    } else {
        Struct_140a82110_o* o = (Struct_140a82110_o*)GetLastSegmentedElement(self);
        char ch = *(char*)&o->typeFlags;
        *(char*)&o->typeFlags = g.v13;
        unsigned negative = g.v13 ^ (unsigned char)(ch ^ g.v13);
        void* unk00 = o->payload;
        o->payload = g.p;
        g.p = unk00;
        unsigned unk08 = o->typeFlags;
        o->typeFlags = unk08 ^ ((negative ^ unk08) & 0x100);
        g.v13 = negative ^ ((negative ^ unk08) & 0x100);
        long long startOffset = object->start - (long long)self->documentBegin;
        *(long long*)(GetLastSegmentedElement(self) + 0x18) = startOffset;
        long long endOffset = object->end - (long long)self->documentBegin;
        *(long long*)(GetLastSegmentedElement(self) + 0x20) = endOffset;
        result = 1;
    }
    return result;
}
