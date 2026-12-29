// name: Int32Array_IsEqual  // src: GUESS (confidence: medium) (compares sizes, then element-wise int32 loop; writes bool to out)
// sub_140ab4de0: compares two int32 array containers for element-wise equality, writing result to *out
#include <stdint.h>

namespace {
struct IntArray {
    int32_t* data;
    int32_t size;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t* sub_140ab4de0(uint8_t* out, const IntArray* a, const IntArray* b) {
    int64_t count = a->size;
    if ((int32_t)count == b->size) {
        int32_t* leftData = a->data;
        int32_t* rightData = b->data;
        int32_t* end = leftData + count;
        for (; leftData < end; ++leftData, ++rightData) {
            if (*leftData != *rightData) {
                *out = 0;
                return out;
            }
        }
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
