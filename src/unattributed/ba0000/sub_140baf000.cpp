// name: SwapRecordBytes_List  // src: GUESS (confidence: low) (one of the record kinds of sub_140baeaa0)
// Turns the numbers of a record around: the second half of every entry in use, four numbers from +30 on and one at +24.
#include "byte_order.h"

namespace {
struct Struct_140baf000_entry {  // src: SHAPE
    uint16_t unk00;
    uint16_t unk02;
};
struct Struct_140baf000_record {  // src: SHAPE
    Struct_140baf000_entry entries[8];
    unsigned char _pad_20;
    uint8_t entryCount;  // 21  src: GUESS (high)
    unsigned char _pad_22[2];
    uint32_t unk24;
    unsigned char _pad_28[8];
    uint32_t unk30[4];
};
static_assert(sizeof(Struct_140baf000_record) == 0x40, "record layout");
}

extern "C" void sub_140baf000(Struct_140baf000_record* record) {
    for (int i = 0; i < record->entryCount; ++i) byte_order::Swap(record->entries[i].unk02);
    byte_order::SwapAll(record->unk30);
    byte_order::Swap(record->unk24);
}
