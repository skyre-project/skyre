// name: NiIntegersExtraData::ReadIntegerArray  // src: GUESS (confidence: low) (forwards count*4 bytes to a stream sub-object's fn-ptr with element size 4, accumulates the result)
#include "types/NiIntegersExtraData.h"

namespace {
// Struct_140f12ab0_sub_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f12ab0_sub_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeFn[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f12ab0_sub_2) == 0x20, "Struct_140f12ab0_sub_2 layout");
}

namespace {
// Struct_140f12ab0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f12ab0_self {
    unsigned char _pad_0[0x2A0];
    char* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f12ab0_self) == 0x2A8, "Struct_140f12ab0_self layout");
}

namespace {
// Struct_140f12ab0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f12ab0_sub {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f12ab0_sub) == 0xC, "Struct_140f12ab0_sub layout");
}

// Opaque_140f12ab0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12ab0_data;

// sub_140f12ab0: forwards 4*count to the object's fn-ptr at +0x18 (sub-object at +0x2a0), accumulates the result into +8, returns it
// +0x2a0 lies past the header's known layout, so the byte offset is applied via char* to keep the code identical
extern "C" long long sub_140f12ab0(NiIntegersExtraData* self /* src: GUESS (medium) */, Opaque_140f12ab0_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140f12ab0_sub* sub = (Struct_140f12ab0_sub*)((Struct_140f12ab0_self*)self)->outStream;  // src: GUESS (medium) sub-object at +0x2a0
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the element size
    long long result = (*(long long (**)(void*, void*, unsigned int, int*, int))((Struct_140f12ab0_sub_2*)sub)->writeFn)(sub, data, 4 * count, &elemSize, 1);  // src: GUESS (medium)
    sub->currentPosition += (int)result;  // accumulate into the sub-object's counter at +8
    return result;
}
