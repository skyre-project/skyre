// name: FixedString<128>::FixedString_Wide  // src: GUESS (confidence: high) (BNet FixedString<128> init from wide string slice (wchar_t*, size_t))
// sub_14146c960: BNet FixedString<128> init from wide string slice (wchar_t*, size_t)
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_WideToUtf8(char* Dst, size_t SizeInBytes, wchar_t* a3, size_t Size);  // 14128f120
extern "C" int crt_memcpy_s_6e6c0(void* a1, size_t a2, const void* a3, size_t a4);  // 14146e6c0

namespace {
struct FixedString128 {
    void* vftable;
    size_t length;
    char data[128];
};

struct FixedWString128 {
    void* vftable;
    size_t length;
    wchar_t data[128];
};
}  // namespace

extern "C" void sub_14146c960(FixedString128* self, const wchar_t* src, size_t count) {
    self->length = 0;
    self->data[0] = 0;
    if (!count)
        return;

    FixedWString128 tmp;
    tmp.length = 0;
    tmp.data[0] = 0;

    if (src) {
        if (count) {
            size_t copyCount = 0x7F;
            if (count < 0x7F)
                copyCount = count;
            crt_memcpy_s_6e6c0(tmp.data, copyCount * 2, src, copyCount * 2);
            tmp.length += copyCount;
            tmp.data[tmp.length] = 0;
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

    size_t req = bnet_WideToUtf8(nullptr, 0, tmp.data, count);
    if (req == (size_t)-1) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)4,
                    "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls",
                    tmp.data);
            }
            if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(
                    (void*)4,
                    "FixedString Error: StringUtil::WCharToChar() count failed: Dump: %ls",
                    tmp.data);
            }
        }
    } else {
        size_t oldLen = self->length;
        size_t newLen = req;
        if (req > 0x7F)
            newLen = 0x7F;
        if (newLen > oldLen) {
            memset(self->data + oldLen, 0, newLen - oldLen + 1);
        } else {
            self->data[newLen] = 0;
        }
        self->length = newLen;

        if (bnet_WideToUtf8(self->data, req + 1, tmp.data, count) == (size_t)-1) {
            if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 4) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)4,
                        "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls",
                        tmp.data);
                }
                if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)4,
                        "FixedString Error: StringUtil::WCharToChar() failed: Dump: %ls",
                        tmp.data);
                }
            }
        }
    }
}
