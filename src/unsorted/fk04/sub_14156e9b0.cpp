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

extern "C" void sub_14156e9b0(StrObj* a1, unsigned int a2, bool a3) {
    uint64_t newLen = (unsigned int)(a1->len() + a2);
    if (newLen + 1 > a1->cap()) {
        char* newBuf = (char*)NiString_Allocate(newLen);
        unsigned int oldLen = a1->len();
        memcpy(newBuf, a1->data, oldLen);
        newBuf[oldLen] = 0;
        char* old = a1->data;
        if (old) {
            _InterlockedDecrement64((volatile long long*)(old - 0x10));
            if (*(volatile long long*)(old - 0x10) == 0) {
                char* p = a1->data;
                if (p)
                    crt_NiFree(p - 0x18);
            }
        }
        a1->data = newBuf;
        if (newBuf) {
            *(uint64_t*)(newBuf - 0x8) = strlen(newBuf);
        }
    } else if (a1->isShared() || a3) {
        char* old = a1->data;
        a1->data = (char*)NiString_AllocateAndCopyHandle(old);
        if (old) {
            _InterlockedDecrement64((volatile long long*)(old - 0x10));
            if (*(volatile long long*)(old - 0x10) == 0) {
                crt_NiFree(old - 0x18);
            }
        }
    }
}
