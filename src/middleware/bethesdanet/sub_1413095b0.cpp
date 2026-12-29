// name: bnet::ParseAuthScheme  // src: GUESS (confidence: high) (AuthSchemeStringToEnum: maps an auth-scheme name string to its enum value (7 = unknown))
// AuthSchemeStringToEnum: maps an auth-scheme name string to its enum value (7 = unknown).
#include "global_names.h"  // global names
extern "C" char DAT_141ae846c[];
extern "C" char DAT_141ae8478[];
extern "C" char DAT_141ae8488[];
extern "C" char DAT_141ae84a0[];
extern "C" char DAT_141ae84b0[];
extern "C" char DAT_141ae84c0[];
extern "C" char DAT_141ae84c8[];
extern "C" char DAT_141ae84cc[];
extern "C" char DAT_141ae84d0[];
extern "C" char DAT_141ae84d8[];
extern "C" char DAT_141ae84e8[];
extern "C" int DAT_1420d5040;

extern "C" int bnet_StrICmp(char* a, const char* b);  // 14128eb20
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" int sub_1413095b0(char* String1) {
    if (!bnet_StrICmp(String1, str_steam))
        return 2;
    if (!bnet_StrICmp(String1, str_xboxlive))
        return 0;
    if (!bnet_StrICmp(String1, str_playstationnetwork))
        return 1;
    if (!bnet_StrICmp(String1, str_nintendoSwitch))
        return 3;
    if (!bnet_StrICmp(String1, str_microsoftStore))
        return 4;
    if (!bnet_StrICmp(String1, str_epic))
        return 5;
    if (!bnet_StrICmp(String1, str_gog))
        return 6;
    if (!bnet_StrICmp(String1, str_ps4))
        return 1;
    if (!bnet_StrICmp(String1, str_xb1))
        return 0;
    if (bnet_StrICmp(String1, str_bethesda) && !bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned)g_bnet_ResultFromCoreError_int) <= 3)
            bnet_Log_BDK_Internal((void*)3, "AuthSchemeStringToEnum: Unknown AuthScheme: %s", String1);
        if (bnet_Logger_GoesToReport(3, g_bnet_ResultFromCoreError_int))
            bnet_ReportLog_bdk_internal((void*)3, "AuthSchemeStringToEnum: Unknown AuthScheme: %s", String1);
    }
    return 7;
}
