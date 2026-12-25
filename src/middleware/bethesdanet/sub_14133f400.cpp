// name: ConvertCrossProgressionError  // src: GUESS (confidence: medium) (its log text is about Cross Progression errors; turns a HTTP status and an error code into the library's result)
// Turns an error of the cross progression service into a result of the library. The service has codes of its own from
// 60000 on; others go to the functions all services share. What nobody knows is logged.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log, the channel of the service errors
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" int DAT_1420d5040;  // that channel's number
extern "C" unsigned long long bnet_ResultFromCommonError(int status, int code);  // 141341550: the codes all services share, or kNotHandled
extern "C" unsigned long long bnet_ResultFromHttpStatus(int status, int code, const void* request);  // 141341ed0: a result for the HTTP status alone

namespace {
const unsigned long long kSuccess = 0;
const unsigned long long kNotHandled = 0xBADF00D0BADF00D0;
const unsigned long long kServiceError = 0x2000000000004;
const unsigned long long kCrossProgression = 0xB000000000000;  // the results of this service start here

const int kHttpOk = 200;
const int kHttpNoContent = 204;
const int kHttpInternalServerError = 500;

const int kFirstCode = 60000;
const int kCodeWithOkStatus = 60029;
const int kServiceErrorCode = 69999;

const unsigned char kNone = 0xFF;
// The result for each code from 60000 on, counted from kCrossProgression.
const unsigned char kResults[] = {
    0x03, 0x04, 0x05, 0x06, 0x00, 0x01, 0x07, 0x08, 0x0E, 0x0F,      // 60000
    0x09, 0x11, 0x12, 0x0A, 0x0B, 0x15, 0x0C, 0x10, 0x13, 0x0D,      // 60010
    0x14, 0x02, kNone, kNone, 0x1B, kNone, 0x16, 0x17, 0x18, kNone,  // 60020
    0x1A,                                                            // 60030
};
const unsigned char kResultWithOkStatus = 0x19;
}

extern "C" unsigned long long sub_14133f400(int status, int code, const void* request) {
    if (status == kHttpNoContent)
        return kSuccess;
    if (status == kHttpOk && code == kCodeWithOkStatus)
        return kCrossProgression + kResultWithOkStatus;
    if (code == kServiceErrorCode)
        return kServiceError;
    const unsigned int index = code - kFirstCode;
    if (index < sizeof(kResults) && kResults[index] != kNone)
        return kCrossProgression + kResults[index];

    const unsigned long long result = bnet_ResultFromCommonError(status, code);
    if (result != kNotHandled)
        return result;
    if (status < kHttpInternalServerError)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Cross Progression error not handled, status: %04d, code: %05d", status, code);
    return bnet_ResultFromHttpStatus(status, code, request);
}
