// name: BSFixedString::BSFixedString(const BSFixedString&)_140eb1a20  // src: GUESS (confidence: medium) (copies the pointer and adds a reference to the pooled text)
// sub_140eb1a20: refcounted-string handle copy-construct: *dst = *src and, when non-null, bump the
// 15-bit refcount in the header dword at data-0x10 (CAS loop, saturates at 0x7FFF). Returns dst.
// The scaleform hash map sub_1411965d0 uses it to store both the key and the value of a new entry.
#include <intrin.h>

extern "C" long long* sub_140eb1a20(long long* dst, long long* src) {
    long long p = *src;
    if (p) {
        long v = *(volatile long*)(p - 0x10);
        long old;
        do {
            old = v;
            if ((v & 0x7FFF) >= 0x7FFF)
                break;
            v = _InterlockedCompareExchange((volatile long*)(p - 0x10), v + 1, v);
        } while (v != old);
        *dst = p;
        return dst;
    }
    *dst = p;
    return dst;
}
