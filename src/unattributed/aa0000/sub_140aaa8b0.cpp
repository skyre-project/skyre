// name: MemMoveBackward  // src: GUESS (confidence: medium) (copies from end backward in 8/4/2/1-byte chunks, overlap-safe memmove-style)
// sub_140aaa8b0: backward memory copy by 8, 4, 2, or 1 byte chunks
#include <stdint.h>

// Copies from the end backward, in the widest aligned chunks that divide the remaining count.
extern "C" void sub_140aaa8b0(char* dst /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if ((count & 0xFFFFFFF8) != 0 && (count & 7) == 0 && (((uintptr_t)dst | (uintptr_t)src) & 7) == 0) {
        int index = (int)((uint64_t)(int64_t)count >> 3) - 1;  // src: GUESS (medium)
        if ((unsigned int)count >= 8) {
            size_t remaining = (unsigned int)count >> 3;  // src: GUESS (medium)
            do {
                ((uint64_t*)dst)[(uint64_t)(unsigned int)index] = ((const uint64_t*)src)[(uint64_t)(unsigned int)index];
                --index;
                --remaining;
            } while (remaining != 0);
        }
        int64_t alignedBytes = (int64_t)count & -8;  // src: GUESS (medium)
        dst += alignedBytes;
        src += alignedBytes;
        count = 0;
    }
    if ((count & 0xFFFFFFFC) != 0 && (count & 3) == 0 && (((uintptr_t)dst | (uintptr_t)src) & 3) == 0) {
        int index = (int)((uint64_t)(int64_t)count >> 2) - 1;  // src: GUESS (medium)
        if ((unsigned int)count >= 4) {
            uint64_t remaining = (unsigned int)count >> 2;  // src: GUESS (medium)
            do {
                ((uint32_t*)dst)[(uint64_t)(unsigned int)index] = ((const uint32_t*)src)[(uint64_t)(unsigned int)index];
                --index;
                --remaining;
            } while (remaining != 0);
        }
        int64_t alignedBytes = (int64_t)count & -4;  // src: GUESS (medium)
        dst += alignedBytes;
        src += alignedBytes;
        count = 0;
    }
    if ((count & 0xFFFFFFFE) != 0 && (count & 1) == 0 && (((uintptr_t)dst | (uintptr_t)src) & 1) == 0) {
        int index = (int)((uint64_t)(int64_t)count >> 1) - 1;  // src: GUESS (medium)
        if ((unsigned int)count >= 2) {
            uint64_t remaining = (unsigned int)count >> 1;  // src: GUESS (medium)
            do {
                ((uint16_t*)dst)[(uint64_t)(unsigned int)index] = ((const uint16_t*)src)[(uint64_t)(unsigned int)index];
                --index;
                --remaining;
            } while (remaining != 0);
        }
        int64_t alignedBytes = (int64_t)count & -2;  // src: GUESS (medium)
        dst += alignedBytes;
        src += alignedBytes;
        count = 0;
    }
    int index = count - 1;  // src: GUESS (medium)
    if ((unsigned int)count >= 1) {
        uint64_t remaining = (unsigned int)count;  // src: GUESS (medium)
        do {
            dst[(uint64_t)(unsigned int)index] = src[(uint64_t)(unsigned int)index];
            --index;
            --remaining;
        } while (remaining != 0);
    }
}
