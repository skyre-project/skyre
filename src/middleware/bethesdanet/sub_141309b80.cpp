// name: bnet::ParsePlatformName  // src: GUESS (confidence: high) (Maps a platform name string to its enum value; logs unknown platforms)
// Maps a platform name string to its enum value; logs unknown platforms.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int DAT_1420d5040;

namespace {
__forceinline int cmp_ci(char* a, const char* b) {
    return ((int (*)(char*, const char*))bnet_StrICmp)(a, b);
}
}

extern "C" int sub_141309b80(char* String1) {
    if (cmp_ci(String1, "BNET") == 0) return 1;
    if (cmp_ci(String1, "NINTENDONSA") == 0) return 2;
    if (cmp_ci(String1, "PLAYSTATIONNETWORK") == 0) return 3;
    if (cmp_ci(String1, "STEAM") == 0) return 4;
    if (cmp_ci(String1, "XBOXLIVE") == 0) return 5;
    if (cmp_ci(String1, "MICROSOFTSTORE") == 0) return 6;
    if (cmp_ci(String1, "EPIC") == 0) return 7;
    if (cmp_ci(String1, "GOG") == 0) return 8;
    if (cmp_ci(String1, "GLOBAL") == 0) return 9;
    if (cmp_ci(String1, "PS4") == 0) return 3;
    if (cmp_ci(String1, "XB1") == 0) return 5;
    if (cmp_ci(String1, "STADIA") != 0 && cmp_ci(String1, "ALL") != 0 &&
        !bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 3)) {
        if (bnet_Logger_IsStarted() &&
            (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 3)
            bnet_Log_BDK_Internal((void*)3, "PlatformStringToEnum: Unknown Platform: %s", String1);
        if (bnet_Logger_GoesToReport(3, g_bnet_ResultFromCoreError_int))
            bnet_ReportLog_bdk_internal((void*)3, "PlatformStringToEnum: Unknown Platform: %s", String1);
    }
    return 0;
}
