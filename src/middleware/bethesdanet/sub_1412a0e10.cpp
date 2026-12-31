// name: Entry::~Entry  // src: GUESS (confidence: medium) (destructor: an optional value at +58 and a vector at +18)
// Destroys an entry of a list: the optional value becomes empty, the vector gives its block back.
#include "bnet_containers.h"

struct Entry {
    char unk00[0x18];                   // 00
    bnet::Vector<char> data;            // 18
    char unk30[0x28];                   // 30
    bool hasValue;                      // 58
};
static_assert(offsetof(Entry, hasValue) == 0x58, "Entry layout");

extern "C" void sub_1412a0e10(Entry* entry) noexcept {
    if (!entry)
        return;
    if (entry->hasValue)
        entry->hasValue = false;
    entry->data.FreeBlock();
}
