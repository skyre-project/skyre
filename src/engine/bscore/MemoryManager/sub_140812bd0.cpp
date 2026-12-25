// name: ApplyStridedCallback  // src: GUESS (confidence: low) (loops count times, calling callbackdst+delta, src with src advanced by stride; no class context)
// Strided element callback loop (e.g. copy/construct across strided buffers).
#include <stdint.h>

extern "C" void sub_140812bd0(
    char* dst /* src: GUESS (medium) */,
    char* src /* src: GUESS (medium) */,
    ptrdiff_t stride /* src: GUESS (medium) */,
    size_t count /* src: GUESS (medium) */,
    void (*callback)(char*, char*) /* src: GUESS (medium) */) {
    if (count) {
        ptrdiff_t dstSrcDelta = dst - src;  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (medium)
        char* srcCur = src;  // src: GUESS (medium)
        do {
            callback(srcCur + dstSrcDelta, srcCur);
            srcCur += stride;
            --remaining;
        } while (remaining);
    }
}
