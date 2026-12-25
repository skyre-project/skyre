// name: ItemList::CompareByField30  // src: GUESS (confidence: medium) (compares the int at +0x30 of two list entries, ascending or descending by the flag; ItemList::SortItems uses it)
// Comparator functor for signed 32-bit field at +0x30 with direction flag at +0x0.
#include <stdint.h>

extern "C" int sub_140940200(const bool* self, char* const* lhs, char* const* rhs) {
    int a = *(const int*)(*lhs + 0x30);
    int b = *(const int*)(*rhs + 0x30);
    int cmp = (a < b) ? -1 : ((a > b) ? 1 : 0);
    return *self ? cmp : -cmp;
}
