// name: bnet::ParseRegionalLanguage  // src: GUESS (confidence: high) (RegionalLanguageStringToEnum - maps regional language code string to enum)
// sub_141302010: RegionalLanguageStringToEnum - maps regional language code string to enum
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int bnet_StrICmp(const char* s1, const char* s2);  // 14128eb20
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" unsigned int DAT_1420d5040;

extern "C" unsigned int sub_141302010(const char* lang) {
    if (!bnet_StrICmp(lang, "zh-CN"))
        return 0xA;
    if (!bnet_StrICmp(lang, "zh-TW"))
        return 0xB;
    if (!bnet_StrICmp(lang, "en") || !bnet_StrICmp(lang, "en-US") || !bnet_StrICmp(lang, "en-CA"))
        return 0;
    if (!bnet_StrICmp(lang, "en-GB"))
        return 1;
    if (!bnet_StrICmp(lang, "fr") || !bnet_StrICmp(lang, "fr-FR"))
        return 2;
    if (!bnet_StrICmp(lang, "fr-CA"))
        return 3;
    if (!bnet_StrICmp(lang, "de") || !bnet_StrICmp(lang, "de-DE"))
        return 4;
    if (!bnet_StrICmp(lang, "it") || !bnet_StrICmp(lang, "it-IT"))
        return 5;
    if (!bnet_StrICmp(lang, "ja") || !bnet_StrICmp(lang, "ja-JP"))
        return 0xC;
    if (!bnet_StrICmp(lang, "ko") || !bnet_StrICmp(lang, "ko-KR"))
        return 0xD;
    if (!bnet_StrICmp(lang, "es-LA") || !bnet_StrICmp(lang, "es-MX"))
        return 7;
    if (!bnet_StrICmp(lang, "pl") || !bnet_StrICmp(lang, "pl-PL"))
        return 0xE;
    if (!bnet_StrICmp(lang, "pt") || !bnet_StrICmp(lang, "pt-PT"))
        return 8;
    if (!bnet_StrICmp(lang, "pt-BR"))
        return 9;
    if (!bnet_StrICmp(lang, "ru") || !bnet_StrICmp(lang, "ru-RU"))
        return 0xF;
    if (!bnet_StrICmp(lang, "es") || !bnet_StrICmp(lang, "es-ES") || !bnet_StrICmp(lang, "es-US"))
        return 6;
    if (!bnet_StrICmp(lang, "tr") || !bnet_StrICmp(lang, "tr-TR"))
        return 0x10;

    if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 3)
            bnet_Log_BDK_Internal((void*)3, "RegionalLanguageStringToEnum: Unknown language: %s", lang);
        if (bnet_Logger_GoesToReport(3, g_bnet_ResultFromCoreError_int))
            bnet_ReportLog_bdk_internal((void*)3, "RegionalLanguageStringToEnum: Unknown language: %s", lang);
    }
    return 0x11;
}
