// name: hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair> >  // src: HAVOK_SDK (matching code (stage callgraph, score 0.842))
// sub_140c33a70: quicksort over 8-byte (uint32, uint32) pairs with lexicographical comparator
#include <stdint.h>

namespace {
struct Pair {
    uint32_t first;
    uint32_t second;
};

struct Less {
    __forceinline bool operator()(const Pair& a, const Pair& b) const {
        if (a.first < b.first)
            return true;
        if (a.first > b.first)
            return false;
        return a.second < b.second;
    }
};
}  // namespace

extern "C" int sub_140c33a70(Pair* arr, int left, int right, unsigned char cmpTag) {
    Less pred;
    int lo = left;
    while (true) {
        int i = lo;
        int j = right;
        Pair pivot = arr[(lo + right) >> 1];
        do {
            while (pred(arr[i], pivot)) {
                ++i;
            }
            while (pred(pivot, arr[j])) {
                --j;
            }
            if (j < i)
                break;
            if (j != i) {
                Pair tmp = arr[j];
                arr[j] = arr[i];
                arr[i] = tmp;
            }
            --j;
            ++i;
        } while (i <= j);

        if (lo < j) {
            sub_140c33a70(arr, lo, j, cmpTag);
        }
        if (i >= right)
            break;
        lo = i;
    }
    return right;
}
