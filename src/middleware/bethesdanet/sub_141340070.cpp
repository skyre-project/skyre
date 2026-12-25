// name: bnet::TitleStorageErrorOf  // src: GUESS (confidence: medium) (its message: "Title Storage error not handled, status: %04d, code: %05d")
// Translates the server's answer to a request for stored titles into an error of the library.
#include "bnet_request.h"
#include "global_names.h"  // global names

constexpr long long kNotSignedIn = 0x2000000000005;
constexpr long long kNotFound = 0x2000000000003;
constexpr long long kUnknownError = 0xBADF00D0BADF00D0;
constexpr int kServerErrors = 500;
extern "C" long long bnet_ResultFromCommonError(int status, int code);  // 141341550: the error that does not depend on the service
extern "C" long long bnet_ResultFromHttpStatus(int status, int code, const char* text);  // 141341ed0: the general translation

extern "C" long long sub_141340070(int status, int code, const char* text) {
    switch (code) {
    case 5001:
    case 100002:
    case 100003:
    case 100018:
        return kNotSignedIn;
    case 100020:
    case 100035:
        return kNotFound;
    }
    long long error = bnet_ResultFromCommonError(status, code);
    if (error != kUnknownError)
        return error;
    if (status < kServerErrors)
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Title Storage error not handled, status: %04d, code: %05d", status, code);
    return bnet_ResultFromHttpStatus(status, code, text);
}
