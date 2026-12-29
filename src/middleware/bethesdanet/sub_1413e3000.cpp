// name: bnet::ErrorFromSecurityStatus  // src: GUESS (confidence: high) (classify a transport/security HRESULT, log if unexpected, return packed status)
// sub_1413e3000: classify a transport/security HRESULT, log if unexpected, return packed status.
#include "global_names.h"  // global names
extern "C" int DAT_1420d5040;
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

namespace {
__forceinline void report_err(const char* msg, unsigned int a1) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkInternal) <= 3)
            bnet_Log_BDK_Internal((void*)3, msg, a1);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)3, msg, a1);
    }
}
}

extern "C" __int64 sub_1413e3000(unsigned int status /* src: GUESS (medium) */) {
    __int64 result;
    report_err("Unexpected security error: 0x%08X", status);
    switch (status) {
    case 0x80090300:
        result = 0x1000000000003LL;
        break;
    case 0x80090301:
    case 0x80090302:
    case 0x80090303:
    case 0x80090304:
    case 0x80090305:
    case 0x80090306:
    case 0x80090308:
    case 0x8009030A:
    case 0x8009030C:
    case 0x8009030D:
    case 0x8009030E:
    case 0x8009030F:
    case 0x80090310:
    case 0x80090311:
    case 0x80090317:
    case 0x80090318:
    case 0x80090321:
    case 0x80090322:
    case 0x80090325:
    case 0x80090330:
    case 0x80090331:
    case 0x80090337:
    case 0x80090367:
        report_err("Unexpected transport error: 0x%08X", status);
        result = 0x200000000000FLL;
        break;
    default:
        report_err("Transport error not handled: 0x%08X", status);
        result = 0x200000000000FLL;
        break;
    }
    return result;
}
