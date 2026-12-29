// name: ByteSpanEquals  // src: GUESS (confidence: medium) (compares sizes then bytes of two spans, writes bool result to out)
// Compares two sized byte spans for equality and writes the boolean result to out.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct ByteSpan {
    const char* data;
    int32_t size;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_140ab4da0(bool* out, const ByteSpan* a, const ByteSpan* b) {
    s64 len = a->size;  // src: GUESS (confidence: low) (read off the code: len -> s64)
    if ((int32_t)len == b->size) {
        const char* first = a->data;
        const char* second = b->data;
        const char* end = first + len;
        for (; first < end; ++first, ++second) {
            if (*first != *second) {
                *out = false;
                return out;
            }
        }
        *out = true;
        return out;
    }
    *out = false;
    return out;
}
