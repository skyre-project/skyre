// name: SortKeyGreater  // src: GUESS (confidence: medium) (comparator handed to the sort sub_140e84300 by sub_140e848d0; true when the first key is larger)
// sub_140e84c70: Compares two records by the key (second word, then first word), both unsigned: true when the left record sorts after the right one.
namespace {
// Struct_140e84c70_key: the two words of a sorted record; src: SHAPE (as the comparator reads them)
struct Struct_140e84c70_key {
    unsigned int low;                   // 00  // src: GUESS (medium) (compared second)
    unsigned int high;                  // 04  // src: GUESS (medium) (compared first)
};
static_assert(sizeof(Struct_140e84c70_key) == 0x8, "Struct_140e84c70_key layout");
}

extern "C" bool sub_140e84c70(const Struct_140e84c70_key* left /* src: GUESS (high) */, const Struct_140e84c70_key* right /* src: GUESS (high) */) {
    if (right->high != left->high)
        return right->high < left->high;
    return right->low < left->low;
}
