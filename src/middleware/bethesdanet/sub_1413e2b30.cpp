// name: ErrorFromWindows  // src: GUESS (confidence: high) (turns the number of an error of Windows or WinHTTP into one of the library's; its messages say so)
// Turns an error of Windows or WinHTTP into one of the library. Most of them should not occur and are logged.
#include "bnet_b_json.h"
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <winhttp.h>
#include "global_names.h"  // global names

// The library's own error numbers. src: GUESS (confidence: medium) (the messages and the system's errors that lead to them)
enum TransportError : unsigned long long {
    kNoError = 0,
    kOutOfMemory = 0x1000000000003,
    kInvalidUrl = 0x2000000000000,
    kInvalidRequest = 0x2000000000001,
    kInvalidHeader = 0x2000000000002,
    kShutDown = 0x20000000000005,
    kCannotConnect = 0x2000000000008,
    kTimeout = 0x2000000000009,
    kNameNotResolved = 0x200000000000A,
    kCancelled = 0x200000000000B,
    kInternalError = 0x200000000000F,
    kClientCertificateNeeded = 0x2000000000019,
};

constexpr int kLogError = 1;
constexpr int kLogWarning = 3;

static __forceinline void LogInternal(int level, const char* text, unsigned int error) {
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, level, text, error);
}

extern "C" unsigned long long sub_1413e2b30(unsigned int error) {
    switch (error) {
    case ERROR_SUCCESS:
        return kNoError;
    case ERROR_NOT_ENOUGH_MEMORY:
    case ERROR_WINHTTP_OUT_OF_HANDLES:
        return kOutOfMemory;
    case ERROR_WINHTTP_INVALID_URL:
        return kInvalidUrl;
    case ERROR_WINHTTP_CANNOT_CONNECT:
        return kCannotConnect;
    case ERROR_WINHTTP_TIMEOUT:
        return kTimeout;
    case ERROR_WINHTTP_NAME_NOT_RESOLVED:
        return kNameNotResolved;
    case ERROR_WINHTTP_OPERATION_CANCELLED:
        return kCancelled;
    case ERROR_WINHTTP_SHUTDOWN:  // the number has one zero more than the others; so in retail
        return kShutDown;
    case ERROR_WINHTTP_CLIENT_AUTH_CERT_NEEDED:
        return kClientCertificateNeeded;
    case ERROR_WINHTTP_INVALID_HEADER:
    case ERROR_WINHTTP_HEADER_ALREADY_EXISTS:
        LogInternal(kLogWarning, "Unexpected WinHTTP invalid header: %06d", error);
        return kInvalidHeader;
    case ERROR_WINHTTP_INVALID_QUERY_REQUEST:
        LogInternal(kLogError, "Unexpected WinHTTP invalid request: %06d", error);
        return kInvalidRequest;
    case ERROR_INVALID_HANDLE:
    case ERROR_NO_MORE_FILES:
    case ERROR_NOT_SUPPORTED:
    case ERROR_INVALID_PARAMETER:
    case ERROR_INSUFFICIENT_BUFFER:
    case ERROR_NO_MORE_ITEMS:
        LogInternal(kLogWarning, "Unexpected transport error: %06d", error);
        return kInternalError;
    case ERROR_WINHTTP_INTERNAL_ERROR:
    case ERROR_WINHTTP_UNRECOGNIZED_SCHEME:
    case ERROR_WINHTTP_INVALID_OPTION:
    case ERROR_WINHTTP_OPTION_NOT_SETTABLE:
    case ERROR_WINHTTP_LOGIN_FAILURE:
    case ERROR_WINHTTP_INCORRECT_HANDLE_TYPE:
    case ERROR_WINHTTP_INCORRECT_HANDLE_STATE:
    case ERROR_WINHTTP_CONNECTION_ERROR:
    case ERROR_WINHTTP_RESEND_REQUEST:
    case ERROR_WINHTTP_SECURE_CERT_DATE_INVALID:
    case ERROR_WINHTTP_SECURE_CERT_CN_INVALID:
    case ERROR_WINHTTP_SECURE_INVALID_CA:
    case ERROR_WINHTTP_SECURE_CERT_REV_FAILED:
    case ERROR_WINHTTP_CANNOT_CALL_BEFORE_OPEN:
    case ERROR_WINHTTP_CANNOT_CALL_BEFORE_SEND:
    case ERROR_WINHTTP_CANNOT_CALL_AFTER_SEND:
    case ERROR_WINHTTP_CANNOT_CALL_AFTER_OPEN:
    case ERROR_WINHTTP_HEADER_NOT_FOUND:
    case ERROR_WINHTTP_INVALID_SERVER_RESPONSE:
    case ERROR_WINHTTP_REDIRECT_FAILED:
    case ERROR_WINHTTP_SECURE_CHANNEL_ERROR:
    case ERROR_WINHTTP_BAD_AUTO_PROXY_SCRIPT:
    case ERROR_WINHTTP_UNABLE_TO_DOWNLOAD_SCRIPT:
    case ERROR_WINHTTP_SECURE_INVALID_CERT:
    case ERROR_WINHTTP_SECURE_CERT_REVOKED:
    case ERROR_WINHTTP_NOT_INITIALIZED:
    case ERROR_WINHTTP_SECURE_FAILURE:
    case ERROR_WINHTTP_UNHANDLED_SCRIPT_TYPE:
    case ERROR_WINHTTP_SCRIPT_EXECUTION_ERROR:
    case ERROR_WINHTTP_AUTO_PROXY_SERVICE_ERROR:
    case ERROR_WINHTTP_SECURE_CERT_WRONG_USAGE:
    case ERROR_WINHTTP_AUTODETECTION_FAILED:
    case ERROR_WINHTTP_HEADER_COUNT_EXCEEDED:
    case ERROR_WINHTTP_HEADER_SIZE_OVERFLOW:
    case ERROR_WINHTTP_CHUNKED_ENCODING_HEADER_SIZE_OVERFLOW:
    case ERROR_WINHTTP_RESPONSE_DRAIN_OVERFLOW:
    case ERROR_WINHTTP_CLIENT_CERT_NO_PRIVATE_KEY:
    case ERROR_WINHTTP_CLIENT_CERT_NO_ACCESS_PRIVATE_KEY:
        LogInternal(kLogWarning, "Unexpected WinHTTP error: %06d", error);
        return kInternalError;
    default:
        LogInternal(kLogWarning, "Windows error not handled: %06d", error);
        return kInternalError;
    }
}
