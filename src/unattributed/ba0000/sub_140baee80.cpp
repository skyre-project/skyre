// name: SwapRecordBytes_30  // src: GUESS (confidence: low) (one of the record kinds of sub_140baeaa0)
// Turns the numbers of a record around: one at +28 and four at +30.
#include "byte_order.h"

namespace {
struct Struct_140baee80_record {  // src: SHAPE
    unsigned char _pad_0[0x28];
    uint32_t unk28;
    unsigned char _pad_2C[0x4];
    uint32_t unk30[4];
};
static_assert(sizeof(Struct_140baee80_record) == 0x40, "record layout");
}

extern "C" void sub_140baee80(Struct_140baee80_record* record) {
    byte_order::Swap(record->unk28);
    byte_order::SwapAll(record->unk30);
}
