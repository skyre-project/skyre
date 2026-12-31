// name: Request::Retry  // src: GUESS (confidence: high) (its messages "Request Retry (%llu): Connection failure / Request creation failed / Retry in progress")
// Sends the request again over a new connection; returns an error code, 0 if the request is on its way.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

// Only the virtual functions used here have names.
struct RequestInfo {
    virtual void unk0();
    virtual void unk1();
    virtual unsigned long long GetId();  // 10
};

struct Request {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual long long Start(void* connection);  // 38

    char unk8[0x10];                    // 08
    RequestInfo info;                   // 18
    char unk20[0x20];                   // 20
    void* connections;                  // 40
    char unk48[0x10];                   // 48
    unsigned connectionId;              // 58
    bool isRetry;                       // 5c
};
static_assert(sizeof(RequestInfo) == 8, "request info is only a vtable pointer here");

}  // namespace

extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* format, ...);  // 1412f8170: log, "BDK Network"
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* format, ...);  // 1412f81e0: report, the same channel
extern "C" long long HttpRequest_Send(void* connections, unsigned id);  // 1413d6cb0: connects
extern "C" long long HttpRequest_GetConnection(void* connections, unsigned id, void** connection);  // 1413d67d0: gets the connection
extern "C" int DAT_1420d5020;  // the network channel's number

// The request's number is asked for once for each message.
static __forceinline void LogRetry(Request* request, const char* format) {
    constexpr int kInfo = 0;
    const int& channel = g_bnet_WebSocketJob_CheckReceiveFrame_index;
    if (bnet_Logger_IsMuted(channel, kInfo))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(channel) <= kInfo)
        bnet_Log_BDK_Network_f8170(kInfo, format, (&request->info)->GetId());
    if (bnet_Logger_GoesToReport(kInfo, channel))
        bnet_ReportLog_bdk_network_f81e0(kInfo, format, (&request->info)->GetId());
}

extern "C" long long sub_1414766d0(Request* request) {
    unsigned id = request->connectionId;
    request->isRetry = true;
    if (long long error = HttpRequest_Send(request->connections, id)) {
        LogRetry(request, "Request Retry (%llu): Connection failure");
        return error;
    }
    void* connection;
    if (long long error = HttpRequest_GetConnection(request->connections, request->connectionId, &connection))
        return error;
    long long error = request->Start(connection);
    LogRetry(request, error ? "Request Retry (%llu): Request creation failed" : "Request Retry (%llu): Retry in progress");
    return error;
}
