// name: bnet::AccountsResultFromHttpStatus  // src: GUESS (confidence: medium) (its message: "Accounts error not handled, status: %04d, code: %05d")
// Translates the answer of the accounts service to a result code: first its known errors, then status 203, then the HTTP status.
#include "bnet_support.h"
#include "global_names.h"  // global names

constexpr unsigned long long kNotHandled = 0xBADF00D0BADF00D0;
constexpr int kNonAuthoritative = 203;
constexpr int kServerError = 500;
extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" unsigned long long bnet_ResultFromBeamError(int status, int errorCode);  // 1413407b0: the known errors
extern "C" unsigned long long bnet_ResultFromHttpStatus(int status, int errorCode, const void* errorBody);  // 141341ed0: any status

extern "C" unsigned long long sub_14133f2a0(int status, int errorCode, const void* errorBody) {
    unsigned long long result = bnet_ResultFromBeamError(status, errorCode);
    if (result != kNotHandled)
        return result;
    if (status == kNonAuthoritative) {
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Accounts error 203, status: %04d, code: %05d", status, errorCode);
        return 0x1000000000000;
    }
    if (status < kServerError)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Accounts error not handled, status: %04d, code: %05d", status, errorCode);
    return bnet_ResultFromHttpStatus(status, errorCode, errorBody);
}
