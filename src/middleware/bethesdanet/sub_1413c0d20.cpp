// name: std::_Med3  // src: GUESS (confidence: medium) (puts three records into the order of their names with at most three exchanges)
// Sorts three records by name.
#include "bnet_support.h"

struct Record {
    bnet::FixedString<40> value;        // 00
    bnet::FixedString<64> name;         // 48
};
static_assert(sizeof(Record) == 0xA8, "Record size");

extern "C" int CompareStrings_8ec10(const char* first, const char* second);  // 14128ec10: strcmp
extern "C" void std_swap(Record* first, Record* second);  // 1413c1e40: std::swap

static __forceinline bool IsLess(const Record* first, const Record* second) { return CompareStrings_8ec10(first->name.Get(), second->name.Get()) < 0; }

extern "C" void sub_1413c0d20(Record* first, Record* second, Record* third) {
    if (IsLess(second, first))
        std_swap(second, first);
    if (IsLess(third, second)) {
        std_swap(third, second);
        if (IsLess(second, first))
            std_swap(second, first);
    }
}
