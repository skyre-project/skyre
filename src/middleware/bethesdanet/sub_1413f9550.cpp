// name: std::allocator::construct  // src: GUESS (confidence: medium) (makes an empty record with three fixed strings in raw memory; the allocator is not used)
// Makes an empty record of 0x1C8 bytes.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Record {
    bnet::FixedString<40> unk000;       // 000
    bnet::FixedString<256> unk048;      // 048
    bnet::FixedString<32> unk168;       // 168
    bool unk1A8;                        // 1A8
    char pad1A9[7];                     // 1A9
    void* unk1B0;                       // 1B0
    void* unk1B8;                       // 1B8
    int kind;                           // 1C0
    unsigned int pad1C4;                // 1C4
};
static_assert(sizeof(Record) == 0x1C8, "Record size");

extern "C" void sub_1413f9550(void* /*allocator*/, Record* record) {
    constexpr int kUnknownKind = 17;  // one past the last kind
    memset(record, 0, sizeof(*record));
    bnet::SetEmpty(&record->unk000);
    bnet::SetEmpty(&record->unk048);
    bnet::SetEmpty(&record->unk168);
    record->kind = kUnknownKind;
}
