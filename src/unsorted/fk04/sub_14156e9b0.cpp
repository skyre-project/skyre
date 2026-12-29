// name: BSString::Reserve  // src: GUESS (confidence: medium) (grows buffer to len+n with 24-byte refcount header, copy-on-write when shared, called from ReplaceAl)
// sub_14156e9b0: reserve/detach refcounted string buffer with 24-byte header
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_Allocate(long long a1);  // 14156e470
extern "C" void* NiString_AllocateAndCopyHandle(void* p);  // 14156e570

namespace {
struct StrObj {
    char* data;

    __forceinline uint64_t len() const {
        return data ? *(uint64_t*)(data - 0x8) : 0;
    }
    __forceinline uint64_t cap() const {
        return data ? (*(uint64_t*)(data - 0x18) - 0x18) : 0;
    }
    __forceinline bool isShared() const {
        return data && *(uint64_t*)(data - 0x10) > 1;
    }
};
}  // namespace

extern "C" void sub_14156e9b0(StrObj* string /* src: GUESS (medium) */, unsigned int appendLength /* src: GUESS (medium) */, bool isForced /* src: GUESS (medium) */) {
    uint64_t newLen = (unsigned int)(string->len() + appendLength);
    if (newLen + 1 > string->cap()) {
        char* newBuf = (char*)NiString_Allocate(newLen);
        unsigned int oldLen = string->len();
        memcpy(newBuf, string->data, oldLen);
        newBuf[oldLen] = 0;
        char* old = string->data;
        if (old) {
            _InterlockedDecrement64((volatile long long*)(old - 0x10));
            if (*(volatile long long*)(old - 0x10) == 0) {
                char* p = string->data;
                if (p)
                    crt_NiFree(p - 0x18);
            }
        }
        string->data = newBuf;
        if (newBuf) {
            *(uint64_t*)(newBuf - 0x8) = strlen(newBuf);
        }
    } else if (string->isShared() || isForced) {
        char* old = string->data;
        string->data = (char*)NiString_AllocateAndCopyHandle(old);
        if (old) {
            _InterlockedDecrement64((volatile long long*)(old - 0x10));
            if (*(volatile long long*)(old - 0x10) == 0) {
                crt_NiFree(old - 0x18);
            }
        }
    }
}
