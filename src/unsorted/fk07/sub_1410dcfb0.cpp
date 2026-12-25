// name: NormalizeAndSortPairArray  // src: GUESS (confidence: medium) (swaps each pair so keys ascend via offset-0x24 reads, then calls sub_1410dd060 as a sort with compar)
// Normalises 16-byte pointer pairs in an array and sorts the array with sub_1410dd060.
#include <stdint.h>

extern "C" bool CompareHandlePairsByEntityUid(const void*, const void*);  // 1410dcf30
extern "C" void hkAlgorithm_quickSortRecursive_pair_of_pointers(void*, int, int, bool (*)(const void*, const void*));  // 1410dd060

namespace {
struct Pair {
    char* a;
    char* b;
};

struct PairArray {
    Pair* data;
    int count;
};
}  // namespace

extern "C" void sub_1410dcfb0(PairArray* arr) {
    Pair* cur = arr->data;
    Pair* end = cur + arr->count;
    for (; cur < end; ++cur) {
        char* b = cur->b;
        char* a = cur->a;
        int keyB = *(int*)(b + (intptr_t)(signed char)b[5] + 0x24);
        int keyA = *(int*)(a + (intptr_t)(signed char)a[5] + 0x24);
        if (keyA > keyB) {
            cur->a = b;
            cur->b = a;
        }
    }
    int count = arr->count;
    if (count > 1) {
        hkAlgorithm_quickSortRecursive_pair_of_pointers(arr->data, 0, count - 1, &CompareHandlePairsByEntityUid);
    }
}
