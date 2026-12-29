// name: BSTBTree::CopyNodeEntries  // src: GUESS (confidence: medium) (copies a range of keys and matching child pointers between nodes; used by the recursive insert)
#include <stddef.h>

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240

// Copies count 4-byte entries and count 8-byte entries (offset by 5) between two strided tables.
extern "C" void sub_1414ca730(char* dst /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        size_t srcRow = srcIndex;  // src: GUESS (low)
        size_t dstRow = dstIndex;  // src: GUESS (low)
        crt_memcpy_s_0c240(dst + 4 * (size_t)dstIndex, 4 * (size_t)count, src + 4 * (size_t)srcIndex, 4 * (size_t)count);
        crt_memcpy_s_0c240(dst + 8 * (dstRow + 5), 8 * (size_t)count, src + 8 * (srcRow + 5), 8 * (size_t)count);
    }
}
