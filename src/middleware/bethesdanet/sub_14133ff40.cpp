// name: bnet::NatTraversalResultFromHttpStatus  // src: GUESS (confidence: medium) (its message: "NAT Traversal error not handled, status: %04d, code: %05d")
// Translates the answer of the NAT traversal service to a result code: first the general errors, then its own three, then the HTTP status.
#include "bnet_support.h"
#include "global_names.h"  // global names

constexpr unsigned long long kNotHandled = 0xBADF00D0BADF00D0;
constexpr int kServerError = 500;
extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" unsigned long long bnet_ResultFromCommonError(int status, int errorCode);  // 141341550: Bethesda.net
extern "C" unsigned long long bnet_ResultFromHttpStatus(int status, int errorCode, const void* errorBody);  // 141341ed0: any status

extern "C" unsigned long long sub_14133ff40(int status, int errorCode, const void* errorBody) {
    unsigned long long result = bnet_ResultFromCommonError(status, errorCode);
    if (result != kNotHandled)
        return result;
    switch (errorCode) {
    case 34000: return 0;
    case 34003: return 0x2000000000004;
    case 34004: return 0x2000000000001;
    }
    if (status < kServerError)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "NAT Traversal error not handled, status: %04d, code: %05d", status, errorCode);
    return bnet_ResultFromHttpStatus(status, errorCode, errorBody);
}
