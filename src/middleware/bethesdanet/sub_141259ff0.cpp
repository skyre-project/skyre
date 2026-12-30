// name: FixedString<159>::Append  // src: GUESS (confidence: medium) (FixedString append: copies up to remaining capacity (0x9F) from src; warns when src is null)
// FixedString append: copies up to remaining capacity (0x9F) from src; warns when src is null.
#include "global_names.h"  // global names

namespace {
// Struct_141259ff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259ff0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259ff0_a1) == 0x10, "Struct_141259ff0_a1 layout");
}
extern "C" void FixedString_WarnUnless_5a4a0(void* a, bool b, const char* msg);  // 14125a4a0
extern "C" void crt_memcpy_s_5ab80(void* dst, unsigned long long n, const void* src, unsigned long long n2);  // 14125ab80
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int DAT_1420d5024;

extern "C" void sub_141259ff0(Struct_141259ff0_a1* self /* src: GUESS (medium) */, const char* from /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    if (from) {
        if (length) {
            bool ok = self->length + length <= 0x9F;
            FixedString_WarnUnless_5a4a0(self, ok, "Source is bigger than available space on buffer");
            unsigned long long n = 0x9F - self->length;
            if (length < n)
                n = length;
            crt_memcpy_s_5ab80((char*)self + self->length + 0x10, n, from, n);
            self->length += n;
            *((char*)self + self->length + 0x10) = 0;
        }
    } else if (length && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               "Appending FixedString with nullptr");
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      "Appending FixedString with nullptr");
    }
}
