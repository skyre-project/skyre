// name: FixedString<2047>::Append  // src: GUESS (confidence: high) (BNET FixedString<0x800>::Append(src, len))
// sub_1412716a0: BNET FixedString<0x800>::Append(src, len)
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412716a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412716a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412716a0_a1) == 0x28, "Struct_1412716a0_a1 layout");
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070
extern "C" void FixedString_WarnUnless_72250(void* a1, bool condition, const char* message);  // 141272250
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a);  // 14128c1a0

extern "C" void sub_1412716a0(Struct_1412716a0_a1* target /* src: GUESS (medium) */, const char* from /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    if (from) {
        if (size) {
            size_t len = ((unsigned long long*)target)[3];
            size_t newLen = len + size;
            size_t dynCap = ((unsigned long long*)target)[2] - ((unsigned long long*)target)[0];
            if (!dynCap && newLen <= 0x7FF) {
                FixedString_WarnUnless_72250(target, newLen <= 0x7FF, "Source is bigger than available space on buffer");
                size_t cap = (((unsigned long long*)target)[2] - ((unsigned long long*)target)[0]) ? (((unsigned long long*)target)[2] - ((unsigned long long*)target)[0] - 1) : 0x7FF;
                size_t avail = cap - ((unsigned long long*)target)[3];
                if (size < avail)
                    avail = size;
                crt_memcpy_s_74d70((char*)&target->inlineBuffer + ((unsigned long long*)target)[3], avail, from, avail);
                ((unsigned long long*)target)[3] += avail;
                *((char*)&target->inlineBuffer + ((unsigned long long*)target)[3]) = 0;
            } else {
                FixedString_resize_68070((unsigned long long*)target, newLen + 1);
                if (!dynCap) {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                            bnet_Logger_Log_bnet_BdkMemoryLogT(
                                (void*)3,
                                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                "FixedString size exceeded original capacity, memory will be allocated");
                        }
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                            bnet_ReportLog_bdk_memory(
                                (void*)3,
                                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                "FixedString size exceeded original capacity, memory will be allocated");
                        }
                    }
                    crt_memcpy_s_74d70((void*)((unsigned long long*)target)[0], ((unsigned long long*)target)[2] - ((unsigned long long*)target)[0], &target->inlineBuffer, len);
                    *(char*)&target->inlineBuffer = 0;
                }
                crt_memcpy_s_74d70((char*)((unsigned long long*)target)[0] + len, ((unsigned long long*)target)[2] - ((unsigned long long*)target)[0] - len, from, size);
                *((char*)((unsigned long long*)target)[0] + newLen) = 0;
                ((unsigned long long*)target)[3] = newLen;
            }
        }
    } else if (size) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
        }
    }
}
