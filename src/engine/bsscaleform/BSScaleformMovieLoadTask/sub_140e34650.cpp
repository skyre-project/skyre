// name: Construct_140e34650  // src: GUESS (confidence: medium) (copies a 0x28-byte object field by field into dst and returns dst, a copy-constructor shape)
// sub_140e34650: copy-construct 0x28-byte object (qword@0, dword@8, sub-object@0x10 via sub_140cfe4b0, qword@0x18, qword@0x20); returns dst
#include "types/Struct_140e34a20.h"

namespace {
// Struct_140e34650_dstBytes_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34650_dstBytes_2 {
    unsigned char _pad_0[0x20];
    unsigned long long style;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e34650_dstBytes_2) == 0x28, "Struct_140e34650_dstBytes_2 layout");
}

namespace {
// Struct_140e34650_dstBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e34650_dstBytes {
    unsigned long long nextInChain;           // 00  src: GUESS (low)
    unsigned int styleType;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long styleName;           // 10  src: GUESS (medium)
    unsigned long long hashValue;           // 18  src: GUESS (low)
    unsigned long long style;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e34650_dstBytes) == 0x28, "Struct_140e34650_dstBytes layout");
}
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" void* sub_140e34650(Struct_140e34650_dstBytes* dst /* src: GUESS (medium) */, Struct_140e34650_dstBytes* src /* src: GUESS (medium) */) {
    Struct_140e34a20* dstBytes = (Struct_140e34a20*)dst;  // src: GUESS (low)
    Struct_140e34650_dstBytes* srcBytes = src;  // src: GUESS (low)
    // 0x28-byte object; the 0x10 sub-object needs its own assign call, not a plain copy
    dstBytes->nextInChain = srcBytes->nextInChain;
    dstBytes->unk08 = srcBytes->styleType;
    GStringLH_CopyConstructHelper(&dstBytes->styleName, &srcBytes->styleName);
    dstBytes->hashValue = srcBytes->hashValue;
    (((Struct_140e34650_dstBytes_2*)dstBytes)->style) = srcBytes->style;
    return dst;  // src: GUESS (low)
}
