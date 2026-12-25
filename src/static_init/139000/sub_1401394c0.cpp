// name: CopyBytesAdvance  // src: GUESS (confidence: low) (memmove-style copy of [src,end to dst, returns dst plus byte count; no caller names)
// Copies [src, end) to dst via memmove and returns dst + length.
#include <stdint.h>
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* sub_1401394c0(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return (char*)dst + n;
}
