// name: CompareUInt64Arrays  // src: GUESS (confidence: medium) (compares sizes then each 64-bit element, writes bool to output pointer)
// sub_140ab4f30: compares two 64-bit element arrays for equality and writes result to *a1
#include <stdint.h>

namespace {
struct Array64 {
    uint64_t* data;
    int32_t size;
};
}

extern "C" bool* sub_140ab4f30(bool* a1, const Array64* a2, const Array64* a3) {
    int64_t count = a2->size;
    if ((int32_t)count == a3->size) {
        uint64_t* p1 = a2->data;
        uint64_t* p2 = a3->data;
        uint64_t* end = p1 + count;
        for (; p1 < end; ++p1, ++p2) {
            if (*p1 != *p2) {
                *a1 = false;
                return a1;
            }
        }
        *a1 = true;
        return a1;
    }
    *a1 = false;
    return a1;
}
