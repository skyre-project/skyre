// bnet_service_errors.h -- how the client library turns the error codes of Bethesda's services into its own results: each service has a
// function that knows its codes, tells the log about those that should not occur, and leaves the others to the next one.
// src: GUESS (confidence: medium) (names from the log texts, e.g. "Unexpected BEAM configuration error, status: %04d, code: %05d")
#pragma once
#include "bnet_support.h"

extern "C" int DAT_1420d5040;                                     // the number of the log channel "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: its log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: its report to the server
extern "C" unsigned long long bnet_ResultFromHttpStatus(int status, int code, const void* errorBody);  // 141341ed0: ResultFromHttpStatus

namespace bnet {

// The upper 16 bits name the part of the library (2: the services in general, 4: accounts), the lower ones the error.
enum ServiceResult : unsigned long long {
    kSuccess = 0,
    kGeneralError = 0x1000000000000,
    kService = 0x2000000000000,
    kInvalidRequest = kService + 1,
    kInvalidConfiguration = kService + 3,
    kServiceFailure = kService + 4,
    kNotFound = kService + 5,
    kAccount = 0x4000000000000,
    kUnknownCode = 0xBADF00D0BADF00D0,  // not one of this service's codes
};
enum ErrorLogLevel { kNotLogged = 0, kWarning = 1, kProblem = 3, kFailure = 4 };

__forceinline void LogServiceError(int level, const char* text, int status, int code) {
    Log(DAT_1420d5040, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, level, text, status, code);
}

struct ServiceErrorGroup {
    unsigned long long result;
    ErrorLogLevel logLevel;
    const char* text;  // for the log, with the status and the code
    int codes[12];     // the rest are zeros
};

// Finds the group of a code, logs the error if the group says so, and returns the result.
template <size_t kCount> __forceinline unsigned long long ConvertServiceError(const ServiceErrorGroup (&groups)[kCount], int status, int code) {
    if (code == 0)
        return kUnknownCode;
    for (const ServiceErrorGroup& group : groups) {
        for (int member : group.codes) {
            if (member != code)
                continue;
            if (group.logLevel != kNotLogged)
                LogServiceError(group.logLevel, group.text, status, code);
            return group.result;
        }
    }
    return kUnknownCode;
}

}  // namespace bnet
