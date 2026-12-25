// name: hkAlgorithm::quickSortRecursive<hkpKeyedAabb>  // src: GUESS (confidence: medium) (sorts 32-byte elements by their first number)
// sub_140c338d0: quicksort over 32-byte elements keyed by leading uint32_t
#include <stdint.h>

namespace {
struct Elem32 {
    uint32_t key;
    uint32_t data[7];
};

struct Less32 {
    bool operator()(const Elem32& a, const Elem32& b) const {
        return a.key < b.key;
    }
};
}  // namespace

extern "C" int sub_140c338d0(Elem32* arr, int left, int right, unsigned char cmpTag) {
    Less32 comp;
    while (true) {
        int i = left;
        int j = right;
        Elem32 pivot = arr[(left + right) >> 1];

        do {
            while (comp(arr[i], pivot)) {
                ++i;
            }
            while (comp(pivot, arr[j])) {
                --j;
            }
            if (j < i) {
                break;
            }
            if (j != i) {
                Elem32 tmp = arr[j];
                arr[j] = arr[i];
                arr[i] = tmp;
            }
            --j;
            ++i;
        } while (i <= j);

        if (left < j) {
            sub_140c338d0(arr, left, j, cmpTag);
        }
        if (i >= right) {
            break;
        }
        left = i;
    }
    return right;
}
