// name: bnet::ResultFromHttpStatus  // src: GUESS (confidence: medium) (turns an HTTP status into a result code, with log texts about the service's answer)
// Translates the HTTP status of an answer to a result code of the online client. Unexpected statuses go to the log.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" int DAT_1420d5040;  // number of the log channel of web requests
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: its log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: its report to the server

namespace {
enum Result : unsigned long long {
    kSuccess = 0,
    kGeneralError = 0x1000000000000,
    kForbidden = 0x1000000000004,
    kCancelled = 0x1000000010000,
    kNoAnswer = 0x2000000000006,
    kClientError = 0x2000000010000,  // + the status minus 400
    kUnknownClientError = 0x200000001FFFF,
    kServerError = 0x2000000020000,  // + the status minus 500
    kUnknownServerError = 0x200000002FFFF,
};
}

static __forceinline bool HasOwnResult(int status) {
    switch (status) {
    case 400:
    case 401:
    case 403:
    case 404:
    case 405:
    case 406:
    case 407:
    case 408:
    case 409:
    case 413:
    case 429:
    case 431:
    case 500:
    case 501:
    case 502:
    case 503:
    case 504:
    case 599:
        return true;
    default:
        return false;
    }
}

// `errorCode` is the transfer library's, `errorBody` the service's own description of the error, if it sent one.
extern "C" unsigned long long sub_141341ed0(int status, int errorCode, const void* errorBody) {
    const int kWarning = 1;
    const int kError = 4;
    const int kFirstServerStatus = 500;

    if (errorCode == -102 || errorCode == -101)
        return kCancelled;
    if (status >= kFirstServerStatus)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kError, "Internal Service Error, status: %04d", status);

    if (status == 0)
        return kNoAnswer;
    if (status == 403 && !errorBody)
        return kForbidden;
    if (HasOwnResult(status))
        return status < kFirstServerStatus ? kClientError + (status - 400) : kServerError + (status - kFirstServerStatus);

    switch (status / 100) {
    case 2:
        return kSuccess;
    case 4:
        return kUnknownClientError;
    case 5:
        return kUnknownServerError;
    }
    if (status < kFirstServerStatus)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kWarning, "Error not handled, status: %04d, code: %05d", status, errorCode);
    return kGeneralError;
}
