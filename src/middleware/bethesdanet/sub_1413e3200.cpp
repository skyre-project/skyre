// name: ErrorFromWinSock  // src: GUESS (confidence: high) (turns the number of a WinSock error into one of the library's; its messages say so)
// Turns an error of WinSock into one of the library. Most of them should not occur and are logged.
#include "bnet_b_json.h"
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "global_names.h"  // global names

// The library's own error numbers. src: GUESS (confidence: medium) (the messages and the system's errors that lead to them)
enum TransportError : unsigned long long {
    kNoError = 0,
    kOutOfMemory = 0x1000000000003,
    kConnectionRefused = 0x2000000000004,
    kConnectionLost = 0x2000000000006,
    kTimeout = 0x2000000000009,
    kNotInitialized = 0x200000000000E,
    kInternalError = 0x200000000000F,
};

constexpr int kLogError = 1;
constexpr int kLogWarning = 3;

static __forceinline void LogInternal(int level, const char* text, int error) {
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, level, text, error);
}

extern "C" unsigned long long sub_1413e3200(int error) {
    switch (error) {
    case ERROR_SUCCESS:
        return kNoError;
    case ERROR_NOT_ENOUGH_MEMORY:
    case WSAENOBUFS:
        return kOutOfMemory;
    case WSAETIMEDOUT:
        return kTimeout;
    case WSAEINTR:
    case WSAENETDOWN:
    case WSAENETUNREACH:
    case WSAECONNABORTED:
    case WSAECONNRESET:
        LogInternal(kLogWarning, "Connection lost error, WinSock code: %06d", error);
        return kConnectionLost;
    case WSAECONNREFUSED:
        LogInternal(kLogWarning, "Unexpected internal service error, WinSock code: %06d", error);
        return kConnectionRefused;
    case WSANOTINITIALISED:
        LogInternal(kLogError, "Unexpected transport not initialized error, WinSock code: %06d", error);
        return kNotInitialized;
    case ERROR_INVALID_HANDLE:
    case ERROR_INVALID_PARAMETER:
    case WSAEACCES:
    case WSAEFAULT:
    case WSAEINVAL:
    case WSAEMFILE:
    case WSAEWOULDBLOCK:
    case WSAEINPROGRESS:
    case WSAEALREADY:
    case WSAENOTSOCK:
    case WSAEMSGSIZE:
    case WSAEPROTOTYPE:
    case WSAEPROTONOSUPPORT:
    case WSAESOCKTNOSUPPORT:
    case WSAEAFNOSUPPORT:
    case WSAEADDRINUSE:
    case WSAEADDRNOTAVAIL:
    case WSAEISCONN:
    case WSAEINVALIDPROCTABLE:
    case WSAEINVALIDPROVIDER:
    case WSAEPROVIDERFAILEDINIT:
    case WSASERVICE_NOT_FOUND:
    case WSATYPE_NOT_FOUND:
    case WSAHOST_NOT_FOUND:
    case WSATRY_AGAIN:
    case WSANO_RECOVERY:
    case WSANO_DATA:
        LogInternal(kLogWarning, "Unexpected WinSock error: %06d", error);
        return kInternalError;
    default:
        LogInternal(kLogWarning, "WinSock2 error not handled: %06d", error);
        return kInternalError;
    }
}
