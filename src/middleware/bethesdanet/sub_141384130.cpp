// name: bnet::ServerAddress::ServerAddress  // src: GUESS (confidence: medium) (initializes two 0x220-byte sub-objects and trailing 16-bit/8-bit fields)
// sub_141384130: initializes two 0x220-byte sub-objects and trailing 16-bit/8-bit fields
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141384130_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384130_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x1FE];
    unsigned long long unk220;          // 220
    unsigned long long unk228;          // 228
    unsigned long long unk230;          // 230
    unsigned long long unk238;          // 238
    unsigned short unk240;              // 240
    unsigned char _pad_242[0x1FE];
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x5];
};
static_assert(sizeof(Struct_141384130_p) == 0x448, "Struct_141384130_p layout");
}

extern "C" void* sub_141384130(void* self) {
    Struct_141384130_p* p = (Struct_141384130_p*)self;

    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    _ReadWriteBarrier();
    uint64_t unk00 = p->unk00;
    _ReadWriteBarrier();
    p->unk08 = unk00;
    _ReadWriteBarrier();

    p->unk220 = 0;
    p->unk228 = 0;
    p->unk230 = 0;
    p->unk238 = 0;
    p->unk240 = 0;
    _ReadWriteBarrier();
    uint64_t unk220 = p->unk220;
    _ReadWriteBarrier();
    p->unk228 = unk220;
    _ReadWriteBarrier();

    p->unk440 = 0;
    p->unk442 = 0;

    return self;
}
