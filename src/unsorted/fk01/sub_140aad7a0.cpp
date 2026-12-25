// name: FindCharInRange  // src: GUESS (confidence: medium) (scans buffer bytes between start and clamped end, returns matching index or -1)
// sub_140aad7a0: searches for a byte in a buffer slice [start, min(end, size - 1)), returning index or -1
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Buffer {
    const char* data;
    int32_t size;
};
}

extern "C" int sub_140aad7a0(const Buffer* buf, char ch, int start, int end) {
    int limit = buf->size - 1;
    if (end < limit)
        limit = end;
    if (start < limit) {
        const char* p = buf->data;
        ptrdiff_t i = start;
        s64 end64 = limit;
        do {
            if (p[i] == ch)
                return start;
            ++start;
            ++i;
        } while (i < end64);
    }
    return -1;
}
