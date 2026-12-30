// name: FixedString::FixedString_141360a70  // src: GUESS (confidence: medium) (Initialises a FixedString-like Buf at a1 and appends a2 (warns on null append))
// Initialises a FixedString-like Buf at a1 and appends a2 (warns on null append).
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141360a70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141360a70_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141360a70_a1) == 0x28, "Struct_141360a70_a1 layout");
}

struct Buf;

extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd380[];
extern "C" char DAT_141acd328[];

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int, int);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int, unsigned int);  // 14128c1a0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90

extern "C" Buf* sub_141360a70(Buf* self /* src: GUESS (high) */, const char* str /* src: GUESS (medium) */) {
    unsigned long long* w = (unsigned long long*)self;
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    w[3] = 0;
    *((unsigned char*)((Struct_141360a70_a1*)self)->unk20) = 0;
    w[1] = w[0];
    if (str) {
        unsigned long long n = bnet_StringLength(str);
        FixedString_39_Append(self, str, n);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, (size_t)str + 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(size_t)(unsigned)((size_t)str + 3),
                                               str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory((void*)(size_t)3,
                                      str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        }
    }
    return self;
}
