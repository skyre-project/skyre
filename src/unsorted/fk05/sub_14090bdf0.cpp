// name: SortStringKeyedArray  // src: GUESS (confidence: low) (recursive quicksort of 0x30-byte records compared by first char* via _stricmp)
// sub_14090bdf0: quicksort over an array of 0x30-byte records keyed by their first char* field (_stricmp)
#include <string.h>
#include "global_names.h"  // global names
struct Opaque_14090bdf0_cmp;

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" char DAT_141b58020[];

namespace {
struct Elem {
    const char* str;
    char pad[0x28];
};

struct Array {
    Elem* data;
    void* unk8;
    unsigned int size;
};

__forceinline int CompareElem(const Elem& a, const Elem& b) {
    const char* s2 = b.str ? b.str : str_Empty_19;
    const char* s1 = a.str ? a.str : str_Empty_19;
    return _stricmp(s1, s2);
}
}  // namespace

extern "C" void sub_14090bdf0(Array* arr, Opaque_14090bdf0_cmp* cmp, unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        unsigned int i = lo;
        unsigned int j = hi;
        const Elem& pivot = arr->data[lo];
        while (i < j) {
            while (CompareElem(arr->data[j], pivot) > 0) {
                --j;
                if (i >= j)
                    goto done_inner;
            }
            while (CompareElem(arr->data[i], pivot) <= 0) {
                ++i;
                if (i >= j)
                    goto done_inner;
            }
            {
                char tmp[0x30];
                MemSwapViaTemp(&arr->data[i], &arr->data[j], tmp, 0x30u);
            }
        }
    done_inner: {
        char tmp[0x30];
        MemSwapViaTemp(&arr->data[lo], &arr->data[j], tmp, 0x30u);
    }
        if (j != 0)
            sub_14090bdf0(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
