// name: FixedString::Format  // src: GUESS (confidence: high) (BNET FixedString warning strings ('FixedString size exceeded original capacity, memory will be allocated'))
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString<1024>::Format-style variadic formatter: vsnprintf into a1+0x10 with overflow warnings, length stored at a1+8.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135e260_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135e260_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135e260_a1_2) == 0x10, "Struct_14135e260_a1_2 layout");
}

namespace {
// Struct_14135e260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e260_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135e260_a1) == 0x18, "Struct_14135e260_a1 layout");
}
extern "C" char DAT_1420d5024[];
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_FormatText_Thunk();  // 14128f170
extern "C" bool bnet_Logger_IsMuted(int, int);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int, int);  // 14128c1a0

extern "C" char* sub_14135e260(Struct_14135e260_a1* self /* src: GUESS (medium) */, const char* format /* src: GUESS (low) */, ...) {
    char* ap = (char*)&format + 8;
    ((Struct_14135e260_a1_2*)self)->length = 0;
    ((char*)self)[0x10] = 0;
    int neededLength = ((int (*)(char*, unsigned long long, const char*, char*))bnet_FormatText_Thunk)(nullptr, 0, format, ap);
    if (neededLength >= 0) {
        long long n = neededLength;
        if ((unsigned long long)n > 0x3ff && (unsigned long long)(n + 1) > 0x400) {
            if (!bnet_Logger_IsMuted(*(int*)g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && ((int (*)(int))bnet_Logger_GetCategoryLevel)(*(int*)g_bnet_LogCategory_BdkMemory) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                       "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "FixedString size exceeded original capacity, memory will be allocated");
                if (bnet_Logger_GoesToReport(3, *(int*)g_bnet_LogCategory_BdkMemory))
                    bnet_ReportLog_bdk_memory((void*)3,
                                              "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                              "FixedString size exceeded original capacity, memory will be allocated");
            }
            if (!bnet_Logger_IsMuted(*(int*)g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && ((int (*)(int))bnet_Logger_GetCategoryLevel)(*(int*)g_bnet_LogCategory_BdkMemory) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                       "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "ENABLE_OVERFLOW is not enabled, the string is clamped to original capacity");
                if (bnet_Logger_GoesToReport(3, *(int*)g_bnet_LogCategory_BdkMemory))
                    bnet_ReportLog_bdk_memory((void*)3,
                                              "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                              "ENABLE_OVERFLOW is not enabled, the string is clamped to original capacity");
            }
        }
        int written = ((int (*)(char*, unsigned long long, const char*, char*))bnet_FormatText_Thunk)((char*)&self->text, 0x400u, format, ap);
        long long n5 = written;
        if (written >= 0 && (unsigned long long)n5 <= 0x3ff) {
            ((Struct_14135e260_a1_2*)self)->length = n5;
            return (char*)self;
        }
        ((Struct_14135e260_a1_2*)self)->length = 0x3ff;
    }
    return (char*)self;
}
