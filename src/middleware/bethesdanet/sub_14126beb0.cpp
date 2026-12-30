// name: bnet::Optional<FixedString>::Optional_Copy  // src: GUESS (confidence: medium) (copies the has-data flag at +0x48 and, when it is set, the string)
#include <intrin.h>

namespace {
// Struct_14126beb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126beb0_a1 {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineBuffer;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x27];
    unsigned char hasValue;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14126beb0_a1) == 0x50, "Struct_14126beb0_a1 layout");
}

namespace {
// Struct_14126beb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126beb0_a2 {
    char* begin;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineBuffer[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasValue;                // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14126beb0_a2) == 0x50, "Struct_14126beb0_a2 layout");
}
// Copy-construct a small string-like object from a source (flag at +0x48 gates the copy).
struct Buf;
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740

namespace {
struct CopyGuard {
    Buf* p;
    __forceinline CopyGuard(Buf* q) : p(q) {}
    __forceinline ~CopyGuard() {}
};
}

extern "C" char* sub_14126beb0(Struct_14126beb0_a1* self /* src: GUESS (medium) */, Struct_14126beb0_a2* object /* src: GUESS (low) */) {
    self->hasValue = object->hasValue;
    _ReadWriteBarrier();
    if (object->hasValue) {
        CopyGuard g((Buf*)self);
        self->begin = 0;
        self->end = 0;
        self->unk10 = 0;
        self->length = 0;
        self->inlineBuffer = 0;
        _ReadWriteBarrier();
        self->end = self->begin;
        unsigned long long n = object->length;
        char* unk00 = object->begin;
        if (object->unk10 == object->begin)
            unk00 = (char*)&object->inlineBuffer;
        FixedString_39_Append((Buf*)self, unk00, n);
    }
    return (char*)self;
}
