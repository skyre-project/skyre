// name: bnet::Optional<FixedString>::Optional_Copy  // src: GUESS (confidence: medium) (copies the has-data flag at +0x48 and, when it is set, the string)
#include <intrin.h>

namespace {
// Struct_14126beb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126beb0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x27];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14126beb0_a1) == 0x50, "Struct_14126beb0_a1 layout");
}

namespace {
// Struct_14126beb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126beb0_a2 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x28];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk48;                // 48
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
    self->unk48 = object->unk48;
    _ReadWriteBarrier();
    if (object->unk48) {
        CopyGuard g((Buf*)self);
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        _ReadWriteBarrier();
        self->unk08 = self->unk00;
        unsigned long long n = object->unk18;
        char* unk00 = object->unk00;
        if (object->unk10 == object->unk00)
            unk00 = (char*)&object->unk20;
        FixedString_39_Append((Buf*)self, unk00, n);
    }
    return (char*)self;
}
