// name: std::_Destroy_range_140a78f30  // src: GUESS (confidence: high) (destroys items of 0x28 bytes that begin with a std::string)
// Destroys a row of items that begin with a string; the rest of an item needs no destructor.
#include "msvc_std.h"

namespace {
struct Item {
    msvc::String text;                  // 00
    void* unk20;                        // 20
};
static_assert(sizeof(Item) == 0x28, "layout");
}

extern "C" void sub_140a78f30(Item* first, Item* last) {
    for (Item* item = first; item != last; ++item)
        item->text.Tidy();
}
