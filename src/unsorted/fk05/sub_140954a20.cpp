// name: QuickSortPartition  // src: GUESS (confidence: medium) (Hoare partition over pointer array; comparator sorts by name then ID; called from sort-recursion cod)
// sub_140954a20: quicksort partition helper for an array of pointers sorted by name and sub-record ID
#include <stdint.h>
#include <string.h>

extern "C" void* MagicItemList_Item_GetName(void* self);  // 140956da0

namespace {

struct EntryComparator {
    __forceinline int operator()(char* const& a, char* const& b) const {
        const char* sb = (const char*)MagicItemList_Item_GetName(b);
        const char* sa = (const char*)MagicItemList_Item_GetName(a);
        int cmp = _stricmp(sa, sb);
        if (cmp != 0)
            return cmp;
        uint32_t va = *(uint32_t*)(*(char**)(a + 0x18) + 0x14);
        uint32_t vb = *(uint32_t*)(*(char**)(b + 0x18) + 0x14);
        if (va < vb)
            return -1;
        if (va <= vb)
            return 0;
        return 1;
    }
};

}  // namespace

extern "C" uint32_t sub_140954a20(char*** items /* src: GUESS (medium) */, const EntryComparator* comparator /* src: GUESS (medium) */, uint32_t first /* src: GUESS (medium) */, uint32_t last /* src: GUESS (medium) */) {
    char* const& pivot = (*items)[first];
    uint32_t left = first;
    uint32_t right = last;

    if (first < last) {
        while (true) {
            while ((*comparator)((*items)[right], pivot) > 0) {
                --right;
                if (left >= right)
                    goto done;
            }
            while ((*comparator)((*items)[left], pivot) <= 0) {
                ++left;
                if (left >= right)
                    goto done;
            }
            char** data = *items;
            char* tmp = data[left];
            data[left] = data[right];
            data[right] = tmp;
        }
    }

done:
    char** data = *items;
    char* tmp = data[first];
    data[first] = data[right];
    data[right] = tmp;
    return right;
}
