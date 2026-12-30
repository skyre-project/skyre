// name: SwapEntryWithPredecessor  // src: GUESS (confidence: low) (scans a count-prefixed item array for the last match, then swaps it and its flag byte with the previ)
#include "skd_ints.h"
// Finds the first entry equal to `item` in a parallel pointer/byte array pair and
// swaps it with its predecessor (so it moves one step toward the front).

namespace {
// Struct_14044c1c0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044c1c0_container {
    long long items;                    // 00  src: GUESS (low)
    long long flags;                    // 08  src: GUESS (low)
    unsigned short count;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044c1c0_container) == 0x18, "Struct_14044c1c0_container layout");
}
extern "C" char sub_14044c1c0(Struct_14044c1c0_container* container /* src: GUESS (medium) */, s64 item /* src: GUESS (medium) */) {
    unsigned int count = container->count;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (container->count) {
        s64* items = (s64*)container->items;  // src: GUESS (medium)
        do {
            unsigned int candidate = index;  // src: GUESS (medium)
            if (items[index] != item) candidate = found;
            found = candidate;
            unsigned int next = count;  // src: GUESS (medium)
            if (items[index] != item) next = index;
            index = next + 1;
        } while ((unsigned int)index < count);
        if (!found) return 0;
    }
    if (found >= count) return 0;
    unsigned int prev = found - 1;  // src: GUESS (medium)
    if ((int)found - 1 < count) {
        u64 prevIndex = prev;  // src: GUESS (medium)
        s64* arr = (s64*)container->items;  // src: GUESS (medium)
        s64 tmpItem = arr[prev];  // src: GUESS (medium)
        arr[prev] = arr[found];
        arr[found] = tmpItem;
        unsigned char* flags = (unsigned char*)container->flags;  // src: GUESS (medium)
        unsigned char tmpFlag = flags[found];  // src: GUESS (medium)
        flags[found] = flags[prevIndex];
        flags[prevIndex] = tmpFlag;
    }
    return 1;
}
