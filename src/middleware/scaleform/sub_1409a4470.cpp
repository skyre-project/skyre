// name: BSTArray::QuickSortRecursive_1409a4470  // src: GUESS (confidence: medium) (quicksort between two indices by the second half of each item)
// Sorts the items from `first` to `last` by their key.
#include <stddef.h>

namespace {
struct Item {
    unsigned value;                     // 00
    unsigned key;                       // 04
};
struct ItemArray {  // BSTArray
    Item* items;                        // 00
    unsigned capacity;                  // 08
    unsigned unk0C;                     // 0C
    unsigned size;                      // 10
};
static_assert(offsetof(ItemArray, size) == 0x10, "BSTArray layout");
}  // namespace

static __forceinline void Swap(Item& left, Item& right) {
    const Item item = left;
    left = right;
    right = item;
}

// Brings the items that are not above the first one's key to the front and returns the last place of them.
static __forceinline unsigned Partition(const ItemArray* array, unsigned first, unsigned last) {
    Item* items = array->items;
    unsigned low = first;
    unsigned high = last;
    while (low < high) {
        while (low < high && items[high].key > items[first].key)
            --high;
        while (low < high && items[low].key <= items[first].key)
            ++low;
        if (low < high)
            Swap(items[low], items[high]);
    }
    Swap(items[first], items[high]);
    return high;
}

extern "C" void sub_1409a4470(ItemArray* array, const void* compare, unsigned first, unsigned last) {
    while (first < last) {
        const unsigned middle = Partition(array, first, last);
        if (middle > 0)
            sub_1409a4470(array, compare, first, middle - 1);
        if (middle >= array->size - 1)
            break;
        first = middle + 1;
    }
}
