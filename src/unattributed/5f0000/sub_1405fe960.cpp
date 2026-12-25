// name: ReadBoundedBytes  // src: GUESS (confidence: medium) (checks remaining >= count, memcpys from cursor, advances cursor and decrements remaining, returns su)
// sub_1405fe960: bounded buffer copy; if *a4 >= n, memcpy n bytes, *a4 -= n, *a3 += n; returns success flag
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" bool sub_1405fe960(void* dst /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const void** srcCursor /* src: GUESS (medium) */, u64* remaining /* src: GUESS (medium) */) {
    bool inBounds = (size_t)(*remaining) >= count;  // src: GUESS (medium)
    if (inBounds) {
        crt_memcpy(dst, *srcCursor, count);
        *(size_t*)remaining -= count;
        *srcCursor = (char*)*srcCursor + count;
    }
    return inBounds;  // src: GUESS (low)
}
