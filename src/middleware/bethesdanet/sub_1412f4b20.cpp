// name: std::_Uninitialized_copy_1412f4b20  // src: GUESS (confidence: high) (the vector functions 1412f2a80 and 1412f47a0 build items of 0x58 bytes at another place with it)
// Builds copies of a range of records at another place.
#include "bs_telemetry_records.h"

namespace {
struct Details {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned unk10;                     // 10
    BSStringField unk18;                // 18
    BSStringField unk28;                // 28
};
struct Record {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    Details details;                    // 20
};
static_assert(sizeof(Record) == 0x58, "Record layout");
struct Allocator;  // has no state
}

extern "C" void sub_1412f4b20(Allocator* /*allocator*/, const Record* first, const Record* last, Record* to) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->unk08 = first->unk08;
        to->unk10 = first->unk10;
        to->unk18 = first->unk18;
        to->details.unk00 = first->details.unk00;
        to->details.unk08 = first->details.unk08;
        to->details.unk10 = first->details.unk10;
        CopyConstruct(&to->details.unk18, first->details.unk18);
        CopyConstruct(&to->details.unk28, first->details.unk28);
    }
}
