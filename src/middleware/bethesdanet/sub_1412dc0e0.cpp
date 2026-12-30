// name: FixedString<33>::FixedString  // src: GUESS (confidence: medium) (FixedString ctor: zero 0x22-byte object, append a2 (if non-null) or emit warnings)
// FixedString ctor: zero 0x22-byte object, append a2 (if non-null) or emit warnings.
#include "global_names.h"  // global names

namespace {
// Struct_1412dc0e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dc0e0_p {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned short inlineText;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1412dc0e0_p) == 0x28, "Struct_1412dc0e0_p layout");
}
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long wcslen16(void* a);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0

extern "C" void* sub_1412dc0e0(void* dest /* src: GUESS (medium) */, void* wideText /* src: GUESS (medium) */) {
    Struct_1412dc0e0_p* p = (Struct_1412dc0e0_p*)dest;
    unsigned long long ai = (unsigned long long)wideText;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = p->begin;
    if (wideText) {
        unsigned long long n = wcslen16(wideText);
        FixedStringW_48_Append((long long*)dest, (const unsigned short*)wideText, n);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, ai + 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(unsigned long long)(unsigned)(ai + 3), str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
    }
    return dest;
}
