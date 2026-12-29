// name: bnet::ParseLanguage  // src: GUESS (confidence: high) (bethesdanet: LanguageStringToEnum -- map a locale code ("en", "fr-CA", ...) or language name to the language enum; logs and returns 0x11 (unknown) when no entry matches)
// bethesdanet: LanguageStringToEnum -- map a locale code ("en", "fr-CA", ...) or language name to
// the language enum; logs and returns 0x11 (unknown) when no entry matches.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;

extern "C" const char DAT_141ae7038[];
extern "C" const char DAT_141ae704c[];
extern "C" const char DAT_141ae7098[];
extern "C" const char DAT_141ae70ac[];
extern "C" const char DAT_141ae70c0[];
extern "C" const char DAT_141ae70dc[];
extern "C" const char DAT_141ae712c[];
extern "C" const char DAT_141ae716c[];
extern "C" const char DAT_141ae7194[];
extern "C" const char DAT_141ae71bc[];
extern "C" const char DAT_141ae71d0[];

extern "C" int bnet_StrICmp(const char* a, const char* b);  // 14128eb20
extern "C" bool bnet_Logger_IsMuted(unsigned int channel, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int channel);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" int sub_141301ba0(const char* s) {
    if (!bnet_StrICmp(s, "zh-CN") || !bnet_StrICmp(s, "Simplified Chinese")) return 0xA;
    if (!bnet_StrICmp(s, "zh-TW") || !bnet_StrICmp(s, "Traditional Chinese")) return 0xB;
    if (!bnet_StrICmp(s, str_en) || !bnet_StrICmp(s, "English")) return 0;
    if (!bnet_StrICmp(s, "en-GB") || !bnet_StrICmp(s, "British English")) return 1;
    if (!bnet_StrICmp(s, str_fr) || !bnet_StrICmp(s, "French")) return 2;
    if (!bnet_StrICmp(s, "fr-CA") || !bnet_StrICmp(s, "Canadian French")) return 3;
    if (!bnet_StrICmp(s, str_de) || !bnet_StrICmp(s, "German")) return 4;
    if (!bnet_StrICmp(s, str_it) || !bnet_StrICmp(s, "Italian")) return 5;
    if (!bnet_StrICmp(s, str_ja) || !bnet_StrICmp(s, "Japanese")) return 0xC;
    if (!bnet_StrICmp(s, str_ko) || !bnet_StrICmp(s, "Korean")) return 0xD;
    if (!bnet_StrICmp(s, "es-419") || !bnet_StrICmp(s, "Latin American Spanish")) return 7;
    if (!bnet_StrICmp(s, str_pl) || !bnet_StrICmp(s, "Polish")) return 0xE;
    if (!bnet_StrICmp(s, str_pt) || !bnet_StrICmp(s, "Portuguese")) return 8;
    if (!bnet_StrICmp(s, "pt-BR") || !bnet_StrICmp(s, "Brazilian Portuguese")) return 9;
    if (!bnet_StrICmp(s, str_ru) || !bnet_StrICmp(s, "Russian")) return 0xF;
    if (!bnet_StrICmp(s, str_es) || !bnet_StrICmp(s, "Spanish")) return 6;
    if (!bnet_StrICmp(s, str_tr) || !bnet_StrICmp(s, "Turkish")) return 0x10;
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 3)
            bnet_Log_BDK_Internal((void*)3, "LanguageStringToEnum: Unknown language: %s", s);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)3, "LanguageStringToEnum: Unknown language: %s", s);
    }
    return 0x11;
}
