// name: QuickSortArray24  // src: GUESS (confidence: medium) (recursive partition sort over 24-byte elements with comparator pointer; called from LoadBinarySettin)
// recursive quicksort over 24-byte elements; array struct {data@0,...,size@0x10}, comparator via pointer-to-fnptr
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

namespace {
struct Elem24 {
    char bytes[0x18];
};
struct Array24 {
    Elem24* data;
    unsigned long long pad08;
    unsigned size;
};
typedef int (*CompareFn)(const Elem24*, const Elem24*);
}

extern "C" void sub_140cf1f80(Array24* array /* src: GUESS (medium) */, CompareFn* cmp /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    while (lo < hi) {
        unsigned i = lo;
        unsigned j = hi;
        Elem24* pivot = &array->data[lo];
        while (i < j) {
            if ((*cmp)(&array->data[j], pivot) > 0) {
                --j;
            } else if ((*cmp)(&array->data[i], pivot) <= 0) {
                ++i;
            } else {
                Elem24 tmp1;
                MemSwapViaTemp(&array->data[i], &array->data[j], &tmp1, 0x18u);
            }
        }
        Elem24 tmp2;
        MemSwapViaTemp(&array->data[lo], &array->data[j], &tmp2, 0x18u);
        if (j != 0)
            sub_140cf1f80(array, cmp, lo, j - 1);
        if (j >= array->size - 1)
            break;
        lo = j + 1;
    }
}
