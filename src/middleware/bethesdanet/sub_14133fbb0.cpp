// name: bnet::Mods::MapError  // src: GUESS (confidence: high) (status, code, ctx) -> 64-bit error-category/result mapper: a packed result (category << 48) | value is returned directly for the known (status, code) combinations)
// sub_14133fbb0 -- (status, code, ctx) -> 64-bit error-category/result mapper:
//   a packed result  (category << 48) | value  is returned directly for the known (status, code) combinations
//   (a switch on `code`, with 0x186a3..0x18774 as an MSVC jump table); everything else asks sub_141341550(status,
//   code); when that yields the "unknown" sentinel -0x4520ff2f4520ff30, logs (if status < 500 and the logger gate for
//   level 1 passes) "Mods error not handled, status: %04d, code: %05d" and tail-calls sub_141341ed0(status,code,ctx).
// True code extent 657 bytes (worklist 898 includes the 0x1d4-byte jump-table data after the code).
#include "global_names.h"  // global names
extern "C" long long bnet_ResultFromCommonError(int, int);  // 141341550
extern "C" long long bnet_ResultFromHttpStatus(int, int, void*);  // 141341ed0
extern "C" char bnet_Logger_IsMuted(int, int);  // 14128c360
extern "C" char bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(int);  // 14128c340
extern "C" char bnet_Logger_GoesToReport(int, int);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int, const char*, int, int);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int, const char*, int, int);  // 1412d7cb0
extern "C" char str_141af0c78[];  // "Mods error not handled, status: %04d, code: %05d"
extern "C" int DAT_1420d5040;

extern "C" long long sub_14133fbb0(int status, int code, void* ctx) {
    switch (code) {
    case 0x332b:
        return 0x10000000000001LL;
    case 0x1389:
        switch (status) {
        case 0x193: return 0x10000000000008LL;
        case 400: return 0x1000000000001LL;
        }
        break;
    case 5:
    case 0x186a1:
    case 0x2f08:
    case 0x187cd:
    case 0x18707:
    case 0x18769:
    case 0x18895:
        return 0x2000000000005LL;
    case 0x186b3:
        return 0x10000000000009LL;
    case 0x1870a:
        return 0x10000000000003LL;
    case 0x1876b:
        return 0x10000000000005LL;
    case 0x1876c:
        return 0x10000000000006LL;
    case 0x18a25:
        return 0x2000000000018LL;
    case 0x186a3:
    case 0x186ac:
    case 0x18710:
    case 0x18774:
    case 0x187d8:
        return 0x10000000000002LL;
    case 0x187d5:
        return 0x10000000000004LL;
    }
    long long r = bnet_ResultFromCommonError(status, code);
    if (r != -0x4520ff2f4520ff30LL) return r;
    if (status < 500 && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal(1, str_ModsErrorNotHandledStatusCode, status, code);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(1, str_ModsErrorNotHandledStatusCode, status, code);
    }
    return bnet_ResultFromHttpStatus(status, code, ctx);
}
