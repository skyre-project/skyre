// name: BSTQuickSort  // src: GUESS (confidence: medium) (recursive quicksort over array records, keyed by const char* via _stricmp, swaps 0x30-byte elements)
// sub_14090bfa0: quicksort on a BSTArray of 0x30-byte records by leading const char* (_stricmp)
#include <string.h>

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40

namespace {

struct Elem48 {
    const char* str;
    char pad[0x28];
};

struct Array48 {
    Elem48* data;
    unsigned int capacity;
    unsigned int pad0C;
    unsigned int size;
};

typedef int (*CompareFn)(const Elem48&, const Elem48&);

}  // namespace

extern "C" void sub_14090bfa0(Array48* arr, CompareFn cmp, unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        unsigned int i = lo;
        unsigned int j = hi;
        Elem48* pivot = &arr->data[lo];

        while (i < j) {
            while (true) {
                const char* sPivot = pivot->str ? pivot->str : "";
                const char* sJ = arr->data[j].str ? arr->data[j].str : "";
                if (_stricmp(sJ, sPivot) <= 0)
                    break;
                --j;
                if (i >= j)
                    goto split_done;
            }
            while (true) {
                const char* sPivot = pivot->str ? pivot->str : "";
                const char* sI = arr->data[i].str ? arr->data[i].str : "";
                if (_stricmp(sI, sPivot) > 0)
                    break;
                ++i;
                if (i >= j)
                    goto split_done;
            }
            {
                char tmp[0x30];
                MemSwapViaTemp(&arr->data[i], &arr->data[j], tmp, 0x30u);
            }
        }
    split_done: {
        char tmp[0x30];
        MemSwapViaTemp(&arr->data[lo], &arr->data[j], tmp, 0x30u);
    }
        if (j != 0)
            sub_14090bfa0(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
