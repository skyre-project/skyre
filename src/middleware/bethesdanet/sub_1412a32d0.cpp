// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys a range of entries with an optional value and a vector)
// Destroys the entries [first, last).
#include "bnet_support.h"

struct Entry {
    char unk00[0x18];                   // 00
    bnet::Vector<char> data;            // 18
    char unk30[0x28];                   // 30
    bool hasValue;                      // 58
    char pad59[7];                      // 59
};
static_assert(sizeof(Entry) == 0x60, "Entry layout");

extern "C" void sub_1412a32d0(void* allocator, Entry* first, Entry* last) {
    bnet::DestroyItems(first, last, [](Entry* entry) noexcept {
        if (entry->hasValue)
            entry->hasValue = false;
        entry->data.FreeBlock();
    });
}
