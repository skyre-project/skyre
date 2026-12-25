// name: bnet::DownloadParams::DownloadParams_Copy_141378800  // src: GUESS (confidence: medium) (copy-construct a record (0x20 header + four sub-object copies) from a2 into a1; returns a1)
// sub_141378800: copy-construct a record (0x20 header + four sub-object copies) from a2 into a1; returns a1.
#include <stddef.h>

namespace {
// Struct_141378800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378800_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x20420];       // 20  src: SHAPE (embedded object: address only)
    unsigned char unk20440[0x1E8];      // 20440  src: SHAPE (embedded object: address only)
    unsigned char unk20628[0x1E8];      // 20628  src: SHAPE (embedded object: address only)
    unsigned char unk20810[0x1E8];      // 20810  src: SHAPE (embedded object: address only)
    unsigned char unk209F8[0x8];        // 209F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141378800_a1) == 0x20A00, "Struct_141378800_a1 layout");
}

namespace {
// Struct_141378800_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378800_a2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x20420];       // 20  src: SHAPE (embedded object: address only)
    unsigned char unk20440[0x1E8];      // 20440  src: SHAPE (embedded object: address only)
    unsigned char unk20628[0x1E8];      // 20628  src: SHAPE (embedded object: address only)
    unsigned char unk20810[0x1E8];      // 20810  src: SHAPE (embedded object: address only)
    unsigned char unk209F8[0x8];        // 209F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141378800_a2) == 0x20A00, "Struct_141378800_a2 layout");
}
extern "C" void bnet_FixedVector_bnet_HeaderPair_FixedVector_Copy(void* dst, void* src);  // 1413772d0
extern "C" void bnet_HeaderList_HeaderList_FromPairs(void* dst, void* src);  // 141377230

namespace {
struct HdrCopy {
    __forceinline HdrCopy(void* d, void* s) { bnet_FixedVector_bnet_HeaderPair_FixedVector_Copy(d, s); }
    ~HdrCopy() {}
};
struct SubCopy {
    __forceinline SubCopy(void* d, void* s) { bnet_HeaderList_HeaderList_FromPairs(d, s); }
    ~SubCopy() {}
};
}

extern "C" void* sub_141378800(Struct_141378800_a1* a1, Struct_141378800_a2* a2) {
    a1->unk00 = a2->unk00;
    a1->unk08 = a2->unk08;
    a1->unk10 = a2->unk10;
    a1->unk18 = a2->unk18;
    {
        HdrCopy h((char*)&a1->unk20, (char*)&a2->unk20);
        SubCopy c0((char*)&a1->unk20440, (char*)&a2->unk20440);
        SubCopy c1((char*)&a1->unk20628, (char*)&a2->unk20628);
        SubCopy c2((char*)&a1->unk20810, (char*)&a2->unk20810);
        SubCopy c3((char*)&a1->unk209F8, (char*)&a2->unk209F8);
    }
    return a1;
}
