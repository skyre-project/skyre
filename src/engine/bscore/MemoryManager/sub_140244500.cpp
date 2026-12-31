// name: CompressZeroRuns  // src: GUESS (confidence: medium) (RLE-style pass replaces zero runs with a 0 marker and 16-bit length, copies back only if shrunk)
// Zero-run compaction of a char buffer (RLE-style), copy back, release scratch.
#include "types/MemoryManager.h"

// Opaque_140244500_srcEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140244500_srcEnd;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" bool sub_140244500(char* unusedCtx /* src: GUESS (high) */, char* src /* src: GUESS (medium) */, unsigned int* sizeInOut /* src: GUESS (medium) */) {
    (void)unusedCtx;  // first argument is never read
    if (!src || !*sizeInOut)
        return false;
    unsigned long long scratchSize = (unsigned int)(2 * *sizeInOut);  // worst case is 2x input  // src: GUESS (low)
    char* scratch = (char*)MemoryManager::Instance().Allocate(scratchSize, 0, 0);  // src: GUESS (low)
    unsigned long long inLen = *sizeInOut;  // src: GUESS (low)
    Opaque_140244500_srcEnd* srcEnd = (Opaque_140244500_srcEnd*)(src + inLen);  // src[0] is skipped, scanning starts at src+1 (src: GUESS (low))
    char* zeroRunStart = 0;  // src: GUESS (low)
    crt_memset(scratch, 0, inLen);  // src: GUESS (low)
    unsigned int outLen = 0;  // src: GUESS (low)
    char* cursor = src + 1;  // src: GUESS (low)
    if ((unsigned long long)cursor < (unsigned long long)srcEnd) {
        do {
            if (*cursor) {
                if (zeroRunStart) {
                    scratch[outLen] = 0;
                    unsigned int lenField = outLen + 1;  // src: GUESS (low)
                    *(unsigned short*)&scratch[lenField] =
                        (unsigned long long)cursor - (unsigned long long)zeroRunStart;
                    outLen = lenField + 2;
                    zeroRunStart = 0;
                }
                scratch[outLen] = *cursor;
                outLen = outLen + 1;
            } else if (!zeroRunStart) {
                zeroRunStart = cursor;
            }
            ++cursor;
        } while ((unsigned long long)cursor < (unsigned long long)srcEnd);
        if (zeroRunStart) {
            scratch[outLen] = 0;
            outLen = outLen + 1;
            *(unsigned short*)&scratch[outLen] =
                (unsigned long long)cursor - (unsigned long long)zeroRunStart;
            outLen = outLen + 2;
        }
    }
    bool shrunk = outLen < *sizeInOut;  // src: GUESS (low)
    if (outLen < *sizeInOut) {
        crt_memcpy(src, scratch, outLen);  // src: GUESS (low)
        *sizeInOut = outLen;
    }
    MemoryManager::Instance().Deallocate(scratch, 0);  // src: GUESS (low)
    return shrunk;  // src: GUESS (low)
}
