// name: BSMaxSizeString::Set  // src: GUESS (confidence: high) (copies string into buffer with maxLen cap, updates len, returns non-empty flag)
// sub_1406306b0: BSMaxSizeString<128>::Set(const char* str, uint32_t maxLen)
#include <stdint.h>
#include <stddef.h>

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240

namespace {
struct BSMaxSizeString128 {
    char buf[0x80];
    char* data;
    uint16_t len;
    uint16_t cap;
};
}

extern "C" bool sub_1406306b0(BSMaxSizeString128* self, const char* str, uint32_t maxLen) {
    uint32_t srcLen;
    if (str) {
        size_t n = -1;
        do {
            ++n;
        } while (str[n] != 0);
        srcLen = n;
    } else {
        srcLen = 0;
    }

    uint16_t cap = self->cap;
    uint32_t req = (maxLen ? maxLen : srcLen) + 1;
    char* dst;
    if (req > cap) {
        cap = 0x80;
        self->data = self->buf;
        self->cap = 0x80;
        if (req > 0x80)
            req = 0x80;
        dst = self->buf;
    } else {
        dst = self->data;
    }

    uint32_t copyLen = (req > srcLen) ? srcLen : (req - 1);

    if (dst) {
        if (str) {
            if (cap >= 1) {
                if (dst > str && dst <= str + copyLen) {
                    crt_memmove_s_0c1d0(dst, cap, str, copyLen);
                } else if (dst != str) {
                    crt_memcpy_s_0c240(dst, cap, str, copyLen);
                }
                self->data[copyLen] = 0;
                self->len = (copyLen <= 0xFFFF) ? (uint16_t)copyLen : 0xFFFF;
            } else {
                self->len = 0;
            }
        } else if (req) {
            *dst = 0;
            self->len = 0;
        } else {
            self->data = nullptr;
            *(uint32_t*)&self->len = 0;
        }
    }

    return copyLen != 0;
}
