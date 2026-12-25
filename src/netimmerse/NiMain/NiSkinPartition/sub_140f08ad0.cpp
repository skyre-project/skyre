// name: NiSkinPartition::NormalizeBoneWeights  // src: GUESS (confidence: medium) (sums float weights in index, weight pairs, then scales each to a target constant)
// Reconstructed array weight normalization (sub_140f08ad0)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;

namespace {

struct Elem {
    uint32_t a;
    float val;
};

struct Array {
    Elem* data;
    uint32_t pad8;
    uint32_t count;
};

}  // namespace

// Scales every element value so that the values sum to DAT_141b5be28.
extern "C" void sub_140f08ad0(Array* elems /* src: GUESS (medium) */) {
    uint32_t count = elems->count;
    float sum = 0.0f;  // src: GUESS (high)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        sum += elems->data[i].val;
    }
    float inv = kFloat_1_copy10 / sum;  // src: GUESS (medium)
    if (count) {
        uint32_t j = 0;  // src: GUESS (medium)
        do {
            elems->data[j].val = inv * elems->data[j].val;
            ++j;
        } while (j < elems->count);
    }
}
