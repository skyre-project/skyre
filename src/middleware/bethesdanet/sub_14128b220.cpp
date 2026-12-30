// name: FixedString::FixedString_Move_14128b220  // src: GUESS (confidence: medium) (bnet FixedString move-construct from a2 into a1)
// sub_14128b220: bnet FixedString move-construct from a2 into a1
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned char sub_1412584b0(unsigned int a);
extern "C" unsigned char sub_141258690(unsigned int a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(unsigned int a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(unsigned int a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(void* p, unsigned long long n, void* alloc);  // 141268070
extern "C" void FixedString_WarnUnless_8c000(void* a1, bool a2, const char* a3);  // 14128c000
extern "C" int crt_memcpy_s_8e660(void* to, size_t room, const void* from, size_t size);  // 14128e660
extern "C" void dtor_14128b220(void*);

extern "C" unsigned long long DAT_143351380;
extern "C" int DAT_1420d4ff0[];
extern "C" int DAT_1420d5024;

namespace {
struct Base {
    unsigned long long b;
    unsigned long long e;
    unsigned long long c;
    __forceinline Base() : b(0), e(0), c(0) {}
    __forceinline ~Base() {
        if (c != b) dtor_14128b220(this);
    }
};

struct FixedStr : Base {
    unsigned long long len;
    char buf[0x200];

    __forceinline FixedStr(FixedStr* a2) {
        len = 0;
        buf[0] = 0;
        e = b;
        if (a2->c != a2->b) {
            if (this != a2) {
                b = a2->b;
                e = a2->e;
                c = a2->c;
                a2->b = 0;
                a2->e = 0;
                a2->c = 0;
            }
            len = a2->len;
        } else {
            unsigned long long v4 = a2->len;
            const char* v5 = a2->buf;
            if (v5) {
                if (v4) {
                    unsigned long long off = len;
                    unsigned long long newLen = off + v4;
                    unsigned long long cap = c - b;
                    if (!cap && newLen <= 0x1F3) {
                        FixedString_WarnUnless_8c000(this, true, "Source is bigger than available space on buffer");
                        unsigned long long room = 0x1F3;
                        unsigned long long c2 = c - b;
                        if (c2) room = c2 - 1;
                        unsigned long long n = room - len;
                        if (v4 < n) n = v4;
                        crt_memcpy_s_8e660(buf + len, n, a2->buf, n);
                        len += n;
                        buf[len] = 0;
                    } else {
                        FixedString_resize_68070(this, newLen + 1, this);
                        if (!cap) {
                            crt_memcpy_s_8e660((void*)b, c - b, buf, off);
                            buf[0] = 0;
                        }
                        crt_memcpy_s_8e660((char*)b + off, c - b - off, v5, v4);
                        *((char*)b + newLen) = 0;
                        len = newLen;
                    }
                }
            } else {
                if (v4 && !sub_141258690(3)) {
                    if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
                        bnet_Logger_Log_bnet_BdkMemoryLogT(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                           "Appending FixedString with nullptr");
                    if (sub_1412584b0(3))
                        bnet_ReportLog_bdk_memory(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                  "Appending FixedString with nullptr");
                }
            }
        }
        a2->len = 0;
        a2->buf[0] = 0;
        a2->e = a2->b;
    }
};
}

extern "C" FixedStr* sub_14128b220(FixedStr* dest /* src: GUESS (high) */, FixedStr* source /* src: GUESS (high) */) {
    __assume(dest != 0);
    return new (dest) FixedStr(source);
}
