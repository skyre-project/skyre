// name: CompareUInt64Arrays  // src: GUESS (confidence: medium) (compares sizes then each 64-bit element, writes bool to output pointer)
// sub_140ab4f30: compares two 64-bit element arrays for equality and writes result to *a1
#include <stdint.h>

namespace {
struct Array64 {
    uint64_t* data;
    int32_t size;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140ab4f30(bool* result /* src: GUESS (medium) */, const Array64* left /* src: GUESS (medium) */, const Array64* right /* src: GUESS (medium) */) {
    int64_t count = left->size;
    if ((int32_t)count == right->size) {
        uint64_t* leftCursor = left->data;
        uint64_t* rightCursor = right->data;
        uint64_t* end = leftCursor + count;
        for (; leftCursor < end; ++leftCursor, ++rightCursor) {
            if (*leftCursor != *rightCursor) {
                *result = false;
                return result;
            }
        }
        *result = true;
        return result;
    }
    *result = false;
    return result;
}
