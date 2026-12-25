// name: bnet::ResultFromGspError  // src: GUESS (confidence: medium) (the log texts name GSP, the service's sign-in)
// Translates an error of the GSP service (HTTP status and the service's own code) to a result code of the online client.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {
enum Result : unsigned long long {
    kSuccess = 0,
    kGeneralError = 0x1000000000000,
    kConfigurationError = 0x2000000000003,
    kNotFound = 0x2000000000005,
    kGspError = 0xA000000000000,  // code 1; + 1: code 4, + 2: code 13
    kUnkCb33 = 0xF000000000000,
    kNoResult = 0xBADF00D0BADF00D0,
};
enum LogLevel { kWarning = 1,
                kProblem = 3 };
}

extern "C" int DAT_1420d5040;  // number of the log channel "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: its log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: its report to the server
extern "C" unsigned long long bnet_ResultFromCommonError(int status, int code);  // 141341550: the errors that all services share
extern "C" unsigned long long bnet_ResultFromHttpStatus(int status, int code, const void* errorBody);  // 141341ed0: ResultFromHttpStatus

static __forceinline void LogError(LogLevel level, const char* text, int status, int code) {
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, level, text, status, code);
}

extern "C" unsigned long long sub_14133f8b0(int status, int code, const void* errorBody) {
    unsigned long long common = bnet_ResultFromCommonError(status, code);
    if (common != kNoResult)
        return common;
    switch (code) {
    case 0:
        if (status < 299 || status > 499)
            return bnet_ResultFromHttpStatus(status, 0, errorBody);
        break;
    case 1:
        return kGspError;
    case 4:
        return kGspError + 1;
    case 13:
        return kGspError + 2;
    case 15:
        LogError(kWarning, "Unexpected GSP error, status: %04d, code: %05d", status, code);
        return kGeneralError;
    case 202:
        if (status == 202)
            return kSuccess;
        break;
    case 0xCB33:
        return kUnkCb33;
    }
    if (status == 401 || status == 403) {
        LogError(kProblem, "Unexpected GSP configuration error, status: %04d, code: %05d", status, code);
        return kConfigurationError;
    }
    if (status == 404)
        return kNotFound;
    if (status < 500)
        LogError(kWarning, "GSP error not handled, status: %04d, code: %05d", status, code);
    return bnet_ResultFromHttpStatus(status, code, errorBody);
}
