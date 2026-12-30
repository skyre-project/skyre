// name: bnet::Request::GetUrlText  // src: GUESS (confidence: medium) (builds a string-like result into a2 from a1's cached/source string; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d69e0: builds a string-like result into a2 from a1's cached/source string; returns a2.
#include <intrin.h>

namespace {
// Struct_1413d69e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d69e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int pathId;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* begin;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* capacityEnd;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineText[0x138];         // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pathProvider;                       // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1413d69e0_a1) == 0x170, "Struct_1413d69e0_a1 layout");
}
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* dst, void* src, unsigned long long n);  // 141384e20
extern "C" void FixedString_Append_84710(void* dst, void* src, unsigned long long n);  // 141384710

namespace {
struct Str {
    char* begin;
    char* end;
    char* cap;
    char* x18;
    unsigned short tail;
};
inline void init(Str* s) {
    s->begin = 0;
    s->end = 0;
    s->cap = 0;
    s->x18 = 0;
    s->tail = 0;
    _ReadWriteBarrier();
    s->end = s->begin;
}
}

extern "C" Str* sub_1413d69e0(Struct_1413d69e0_a1* self /* src: GUESS (medium) */, Str* object /* src: GUESS (low) */) {
    try {
        if (((char*)self)[0xB0]) {
            char* unk10 = self->begin;
            _ReadWriteBarrier();
            if (self->capacityEnd == unk10)
                unk10 = (char*)&self->inlineText;
            init(object);
            unsigned long long stringLength = bnet_StringLength(unk10);
            FixedStringW_Assign_84e20(object, unk10, stringLength + 1);
            return object;
        }
        void** unk168 = (void**)self->pathProvider;
        if (unk168 && ((char*)self)[0xC]) {
            long long* pathText = ((long long* (*)(void*, unsigned))((void**)*unk168)[1])(unk168, self->pathId);
            init(object);
            long long textStart = pathText[0];
            if (!((pathText[2] - pathText[0]) >> 1))
                textStart = (long long)(pathText + 4);
            FixedString_Append_84710(object, (void*)textStart, pathText[3]);
            return object;
        }
        init(object);
        return object;
    } catch (...) { throw; }
}
