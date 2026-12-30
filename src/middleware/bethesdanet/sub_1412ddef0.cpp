// name: FixedStringW::Append  // src: GUESS (confidence: high) (bnet wide FixedString append: this->append(wchar_t const* s, size_t n))
// sub_1412ddef0: bnet wide FixedString append: this->append(wchar_t const* s, size_t n).
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ddef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ddef0_a1 {
    unsigned char _pad_0[0x20];
    unsigned short inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ddef0_a1) == 0x22, "Struct_1412ddef0_a1 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned char bnet_Logger_GoesToReport(unsigned int level, unsigned int id);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned char bnet_Logger_IsMuted(unsigned int id, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_wchar_t_resize(unsigned long long* vector, unsigned long long n);  // 1412dbe30
extern "C" void FixedString_WarnUnless_de230(void* a1, bool condition, const char* message);  // 1412de230
extern "C" int crt_memcpy_s_ea6b0(void* to, size_t room, const void* from, size_t size);  // 1412ea6b0
extern "C" unsigned int DAT_1420d5024;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1412ddef0(Struct_1412ddef0_a1* target /* src: GUESS (high) */, const wchar_t* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    const wchar_t* sourceText = text;
    if (sourceText) {
        if (length) {
            long long cap = (long long)(((unsigned long long*)target)[2] - ((unsigned long long*)target)[0]) >> 1;
            unsigned long long len = ((unsigned long long*)target)[3];
            unsigned long long newLen = len + length;
            long long room = 0xFCF;
            if (cap || newLen > 0xFCF) {
                std_vector_wchar_t_resize((unsigned long long*)target, newLen + 1);
                if (!cap) {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
                            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                               "FixedString size exceeded original capacity, memory will be allocated");
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                            bnet_ReportLog_bdk_memory((void*)3,
                                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                      "FixedString size exceeded original capacity, memory will be allocated");
                    }
                    crt_memcpy_s_ea6b0((void*)((unsigned long long*)target)[0], 2 * ((long long)(((unsigned long long*)target)[2] - ((unsigned long long*)target)[0]) >> 1), &target->inlineBuffer, 2 * len);
                    target->inlineBuffer = 0;
                }
                crt_memcpy_s_ea6b0((char*)((unsigned long long*)target)[0] + 2 * len, 2 * (((long long)(((unsigned long long*)target)[2] - ((unsigned long long*)target)[0]) >> 1) - len), sourceText, 2 * length);
                *(unsigned short*)((char*)((unsigned long long*)target)[0] + 2 * newLen) = 0;
                ((unsigned long long*)target)[3] = newLen;
            } else {
                FixedString_WarnUnless_de230(target, true, "Source is bigger than available space on buffer");
                long long c2 = (long long)(((unsigned long long*)target)[2] - ((unsigned long long*)target)[0]) >> 1;
                if (c2) room = c2 - 1;
                unsigned long long n = (unsigned long long)room - ((unsigned long long*)target)[3];
                if (length < n) n = length;
                crt_memcpy_s_ea6b0((char*)target + 2 * ((unsigned long long*)target)[3] + 0x20, 2 * n, sourceText, 2 * n);
                ((unsigned long long*)target)[3] += n;
                *(unsigned short*)((char*)target + 2 * ((unsigned long long*)target)[3] + 0x20) = 0;
            }
        }
    } else if (length && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               "Appending FixedString with nullptr");
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      "Appending FixedString with nullptr");
    }
}
