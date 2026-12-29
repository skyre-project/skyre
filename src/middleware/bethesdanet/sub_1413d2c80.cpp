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

extern "C" void* sub_1413d2c80(Struct_1413d2c80_a1* extension /* src: GUESS (low) */, Struct_1413d2c80_a2* other /* src: GUESS (medium) */) {
    extension->unk00 = other->unk00;
    extension->unk08 = other->unk08;
    extension->unk10 = other->unk10;
    extension->unk18 = 0;
    extension->unk20 = 0;
    extension->unk28 = 0;
    extension->unk30 = 0;
    extension->unk38 = 0;
    _ReadWriteBarrier();
    extension->unk20 = extension->unk18;
    other->unk00 = 0;
    other->unk08 = 0;
    return extension;
}
