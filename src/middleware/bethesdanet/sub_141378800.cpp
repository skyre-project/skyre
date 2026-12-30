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
    unsigned char headerPairs[0x20420];       // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    unsigned char headerPairs[0x20420];       // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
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

extern "C" void* sub_141378800(Struct_141378800_a1* dest /* src: GUESS (medium) */, Struct_141378800_a2* other /* src: GUESS (medium) */) {
    dest->unk00 = other->unk00;
    dest->unk08 = other->unk08;
    dest->unk10 = other->unk10;
    dest->unk18 = other->unk18;
    {
        HdrCopy h((char*)&dest->headerPairs, (char*)&other->headerPairs);
        SubCopy c0((char*)&dest->unk20440, (char*)&other->unk20440);
        SubCopy c1((char*)&dest->unk20628, (char*)&other->unk20628);
        SubCopy c2((char*)&dest->unk20810, (char*)&other->unk20810);
        SubCopy c3((char*)&dest->unk209F8, (char*)&other->unk209F8);
    }
    return dest;
}
