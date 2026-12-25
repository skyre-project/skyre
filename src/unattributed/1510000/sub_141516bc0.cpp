// name: SetType6ItemsFlag0x200  // src: GUESS (confidence: low) (loops over array, filters items with type==6, sets or clears flag bit 0x200 by bool argument)
// Iterates over an array of items and sets or clears bit 9 at +0x2C for items of type 6.
#include <stdint.h>

namespace {
struct Item {
    char pad[0x2B];
    uint8_t type;
    uint32_t flags;
};

struct ArrayObj {
    void* pad0;
    Item** data;
    void* pad10;
    uint32_t size;
};
}  // namespace

extern "C" void sub_141516bc0(ArrayObj* arr /* src: GUESS (medium) */, bool setBit /* src: GUESS (high) */) {
    uint32_t count = arr->size;  // src: GUESS (high)
    if (count) {
        Item** cur = arr->data;  // src: GUESS (high)
        Item** end = cur + count;  // src: GUESS (high)
        if (cur != end) {
            do {
                Item* item = *cur;  // src: GUESS (high)
                if (item->type == 6) {
                    uint32_t flags = item->flags;  // src: GUESS (high)
                    if (static_cast<bool>((flags >> 9) & 1) != setBit) {
                        if (setBit) {
                            flags |= 0x200u;
                        } else {
                            flags &= ~0x200u;
                        }
                        item->flags = flags;
                    }
                }
                ++cur;
            } while (cur != end);
        }
    }
}
