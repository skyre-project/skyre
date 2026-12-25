// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys a range of records with two optional numbers)
// Destroys the records [first, last): both optional values become empty.
#include "bnet_support.h"

struct OptionalNumber {
    unsigned long long value;           // 00
    bool hasValue;                      // 08
    __forceinline void Reset() {
        if (hasValue)
            hasValue = false;
    }
};
struct Record {
    OptionalNumber first;               // 00
    OptionalNumber second;              // 10
    char unk20[0x10];                   // 20
};
static_assert(sizeof(Record) == 0x30, "Record layout");

extern "C" void sub_14127abb0(void* allocator, Record* first, Record* last) {
    bnet::DestroyItems(first, last, [](Record* record) {
        record->second.Reset();
        record->first.Reset();
    });
}
