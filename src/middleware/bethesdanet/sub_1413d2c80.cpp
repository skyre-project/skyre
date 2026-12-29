// name: bnet::HttpConnection::HttpConnection  // src: GUESS (confidence: high) (move constructor: takes both WinHTTP handles over; the same 0x238-byte part is destroyed by the HttpConnection destructor)
// sub_1413d2c80: move-initializes a 0x40-byte record from a 0x18-byte source and clears the source pointers.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413d2c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d2c80_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_1413d2c80_a1) == 0x40, "Struct_1413d2c80_a1 layout");
}

namespace {
// Struct_1413d2c80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d2c80_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d2c80_a2) == 0x18, "Struct_1413d2c80_a2 layout");
}

extern "C" void* sub_1413d2c80(Struct_1413d2c80_a1* a1, Struct_1413d2c80_a2* a2) {
    a1->unk00 = a2->unk00;
    a1->unk08 = a2->unk08;
    a1->unk10 = a2->unk10;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk28 = 0;
    a1->unk30 = 0;
    a1->unk38 = 0;
    _ReadWriteBarrier();
    a1->unk20 = a1->unk18;
    a2->unk00 = 0;
    a2->unk08 = 0;
    return a1;
}
