// name: SwapRecordBytes_04  // src: GUESS (confidence: low) (one of the record kinds of sub_140baeaa0)
// Turns the numbers of a record around: three from +4 on and four from +10 on.
#include "byte_order.h"

namespace {
struct Struct_140baede0_record {  // src: SHAPE
    uint32_t unk00;
    uint32_t unk04[3];
    uint32_t unk10[4];
};
static_assert(sizeof(Struct_140baede0_record) == 0x20, "record layout");
}

extern "C" void sub_140baede0(Struct_140baede0_record* record) {
    byte_order::SwapAll(record->unk04);
    byte_order::SwapAll(record->unk10);
}
