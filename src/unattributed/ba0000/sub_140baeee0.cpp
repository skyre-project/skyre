// name: SwapRecordBytes_00  // src: GUESS (confidence: low) (one of the record kinds of sub_140baeaa0)
// Turns the numbers of a record around: three of two bytes, then five of four bytes from +8 on.
#include "byte_order.h"

namespace {
struct Struct_140baeee0_record {  // src: SHAPE
    uint16_t unk00[3];
    uint16_t unk06;
    uint32_t unk08[3];
    uint32_t unk14;
    uint32_t unk18;
};
static_assert(sizeof(Struct_140baeee0_record) == 0x1C, "record layout");
}

extern "C" void sub_140baeee0(Struct_140baeee0_record* record) {
    byte_order::SwapAll(record->unk00);
    byte_order::SwapAll(record->unk08);
    byte_order::Swap(record->unk14);
    byte_order::Swap(record->unk18);
}
