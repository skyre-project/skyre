// name: bnet::ParseLanguageTag  // src: GUESS (confidence: high) (LanguageStringToEnum: maps a language code string to its enum value (0x11 = unknown))
// LanguageStringToEnum: maps a language code string to its enum value (0x11 = unknown).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

namespace {
typedef int (*StriFn)(char*, const char*);
__forceinline int stri(char* s, const char* lit) {
    return ((StriFn)bnet_StrICmp)(s, lit);
}
}

extern "C" int sub_141301960(char* String1) {
    int result;
    if (!stri(String1, "zh-CN"))
        return 0xA;
    if (!stri(String1, "zh-TW"))
        return 0xB;
    result = stri(String1, "en");
    if (result) {
        if (!stri(String1, "fr"))
            return 2;
        else if (!stri(String1, "de"))
            return 4;
        else if (!stri(String1, "it"))
            return 5;
        else if (!stri(String1, "ja"))
            return 0xC;
        else if (!stri(String1, "ko"))
            return 0xD;
        else if (!stri(String1, "es-419"))
            return 7;
        else if (!stri(String1, "pl"))
            return 0xE;
        else if (!stri(String1, "pt"))
            return 8;
        else if (!stri(String1, "pt-BR"))
            return 9;
        else if (!stri(String1, "ru"))
            return 0xF;
        else if (!stri(String1, "es"))
            return 6;
        else if (!stri(String1, "tr"))
            return 0x10;
        else {
            if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 3)
                    bnet_Log_BDK_Internal((void*)3, "LanguageStringToEnum: Unknown language: %s", String1);
                if (bnet_Logger_GoesToReport(3, g_bnet_ResultFromCoreError_int))
                    bnet_ReportLog_bdk_internal((void*)3, "LanguageStringToEnum: Unknown language: %s", String1);
            }
            return 0x11;
        }
    }
    return result;
}
