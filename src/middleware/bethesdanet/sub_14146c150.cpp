// name: FixedString<32>::Assign_Wide  // src: GUESS (confidence: high) (bnet::FixedString<32> wide-string convert/assign helper)
// sub_14146c150: bnet::FixedString<32> wide-string convert/assign helper
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_WideToUtf8(char* Dst, size_t SizeInBytes, wchar_t* a3, size_t Size);  // 14128f120
extern "C" int crt_memcpy_s_6e6c0(void* a1, size_t a2, const void* a3, size_t a4);  // 14146e6c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct FixedString32 {
    void* vftable;
    size_t len;
    char buf[32];
};

struct StackWString32 {
    size_t len;
    wchar_t buf[32];
};
}  // namespace

extern "C" void sub_14146c150(FixedString32* self, const wchar_t* src, size_t count) {
    self->len = 0;
    self->buf[0] = 0;
    if (!count)
        return;

    StackWString32 w;
    w.len = 0;
    w.buf[0] = 0;

    if (src) {
        if (count) {
            size_t space = 0x1F - w.len;
            size_t copyCount = count < space ? count : space;
            crt_memcpy_s_6e6c0(&w.buf[w.len], space * sizeof(wchar_t), src, copyCount * sizeof(wchar_t));
            w.len += copyCount;
            w.buf[w.len] = 0;
        }
    } else if (count) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
        }
    }

    size_t req = bnet_WideToUtf8(nullptr, 0, w.buf, count);
    if (req == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)4,
                    "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls",
                    w.buf);
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(
                    (void*)4,
                    "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls",
                    w.buf);
            }
        }
    } else {
        size_t oldLen = self->len;
        size_t newLen = req > 0x1F ? 0x1F : req;
        if (newLen > oldLen) {
            memset(&self->buf[oldLen], 0, newLen - oldLen + 1);
        } else {
            self->buf[newLen] = 0;
        }
        self->len = newLen;

        if (bnet_WideToUtf8(self->buf, req + 1, w.buf, count) == (size_t)-1) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)4,
                        "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls",
                        w.buf);
                }
                if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)4,
                        "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls",
                        w.buf);
                }
            }
        }
    }
}
