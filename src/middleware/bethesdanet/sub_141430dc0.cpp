// name: FixedString::MakeText  // src: GUESS (confidence: medium) (FixedString append wrapper: builds temp string, calls appender, releases temp, writes {result, fn} to a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append wrapper: builds temp string, calls appender, releases temp, writes {result, fn} to a1.
#include <stdint.h>
#include "global_names.h"  // global names
#pragma strict_gs_check(on)

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" int DAT_1420d5024;

extern "C" const char* bnet_Legal_GetFormatName(unsigned int id);  // 141318050
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void* a, void* b, void* c, const wchar_t* d);  // 1414242a0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_ae090(void* dst, const char* src, unsigned long long n);  // 1412ae090
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_DeleteObject_a41f0(void* request);  // 1413a41f0

namespace {
struct TmpStr {
    void* v[4];
    unsigned char flag;
    ~TmpStr() {
        if (v[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v[0]);
    }
};
}

extern "C" void* sub_141430dc0(void** out /* src: GUESS (medium) */, void* session /* src: GUESS (medium) */, int* formatPtr /* src: GUESS (medium) */, const wchar_t* callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    const char* formatName = bnet_Legal_GetFormatName(*formatPtr);
    void* listDocumentsRequest;
    {
        TmpStr t;
        t.v[0] = 0;
        t.v[2] = 0;
        t.v[3] = 0;
        t.flag = 0;
        t.v[1] = 0;
        if (formatName) {
            unsigned long long n = bnet_StringLength(formatName);
            FixedString_Append_ae090(t.v, formatName, n);
        } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                   "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                   "Appending FixedString with nullptr");
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory((void*)3,
                                          "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                          "Appending FixedString with nullptr");
        }
        listDocumentsRequest = bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, session, t.v, callback);
    }
    *out = listDocumentsRequest;
    out[1] = (void*)bnet_DeleteObject_a41f0;
    return out;
}
