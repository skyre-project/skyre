// name: std::_Uninitialized_copy_1412f4c20  // src: GUESS (confidence: high) (the vector functions 1412f2c10 and 1412f4850 build items of 0x78 bytes at another place with it)
// Builds copies of a range of records at another place.
#include "bs_telemetry_records.h"

namespace {
struct Items {  // a std::vector with items of 0x38 bytes
    void* first;
    void* last;
    void* endOfBlock;
};
struct Triple {
    unsigned long long unk00, unk08, unk10;
};
struct Record {
    unsigned long long unk00;           // 00
    unsigned unk08;                     // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    BSStringField unk28;                // 28
    Triple unk38;                       // 38
    Items items;                        // 50
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
};
static_assert(sizeof(Record) == 0x78, "Record layout");
struct Allocator;  // has no state
}

extern "C" Items* std_vector_ctor_888f0(Items* self, const Items* other);  // 1412888f0: the vector's copy constructor

extern "C" void sub_1412f4c20(Allocator* /*allocator*/, const Record* first, const Record* last, Record* to) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->unk08 = first->unk08;
        to->unk10 = first->unk10;
        to->unk18 = first->unk18;
        to->unk20 = first->unk20;
        CopyConstruct(&to->unk28, first->unk28);
        to->unk38 = first->unk38;
        std_vector_ctor_888f0(&to->items, &first->items);
        to->unk68 = first->unk68;
        to->unk70 = first->unk70;
    }
}
