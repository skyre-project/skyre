// name: RequestTask::Start  // src: GUESS (confidence: medium) (its messages are 'Setup error', 'Request was aborted prior to start' and 'Connection error')
// Starts a request: lets it prepare itself, finds the connection and sends it. Every error ends the request and is logged.
#include "bnet_b_http.h"
#include "global_names.h"  // global names

struct HttpRequest;
struct HttpRequestVtbl {
    void* slot00;                                  // 00
    long long (*GetError)(HttpRequest* self);      // 08
    void (*Prepare)(HttpRequest* self);            // 10
    void* slots18[2];                              // 18
    const char* (*GetMessage)(HttpRequest* self, int unk, size_t unk2);  // 28
    void* slots30[8];                              // 30
    const wchar_t* (*GetPath)(HttpRequest* self);  // 70
};
struct HttpRequest {
    const HttpRequestVtbl* vtbl;        // 00000
    char unk00008[0x3A8];               // 00008
    int method;                         // 003B0
    char unk003B4[0x213FC];             // 003B4
    bool hasSetupError;                 // 217B0
};
static_assert(offsetof(HttpRequest, method) == 0x3B0, "HttpRequest layout");
static_assert(offsetof(HttpRequest, hasSetupError) == 0x217B0, "HttpRequest layout");
struct RequestTask;
struct RequestTaskVtbl {
    void* slots00[5];                                        // 00
    void (*SetError)(RequestTask* self, long long error);    // 28
    void* slot30;                                            // 30
    long long (*Send)(RequestTask* self, void* connection);  // 38
};
struct RequestTask {
    const RequestTaskVtbl* vtbl;        // 00
    volatile long long error;           // 08
    volatile char isStarted;            // 10
    volatile char isFinished;           // 11
    char pad12[6];                      // 12
    char unk18[0x28];                   // 18
    HttpRequest* request;               // 40
    char unk48[0x10];                   // 48
    unsigned int threadId;              // 58
    int pad5C;                          // 5C
    float progress;                     // 60
};
static_assert(offsetof(RequestTask, request) == 0x40, "RequestTask layout");
static_assert(offsetof(RequestTask, progress) == 0x60, "RequestTask layout");

constexpr int kLogAlways = 0;
constexpr long long kSetupError = 0x2000000020000;
constexpr long long kCancelled = 0x200000000000B;

extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the HTTP methods
extern "C" unsigned int GetCurrentThreadId_85960();  // 141385960: GetCurrentThreadId
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the name of an error
extern "C" long long HttpRequest_GetConnection(HttpRequest* self, unsigned int threadId, void** connection);  // 1413d67d0: GetConnection
extern "C" void HttpRequest_Log(HttpRequest* self);  // 1413d6bf0: logs the whole request

static __forceinline void WriteError(bnet::LogFunction* log, const char* format, const RequestTask* self, HttpRequest* request) {
    const long long error = self->error;
    const wchar_t* method = g_HttpMethodNames[request->method];
    const char* message = request->vtbl->GetMessage(request, 0, 0);
    const wchar_t* path = request->vtbl->GetPath(request);
    log(kLogAlways, format, BNetErrorCodeToString(error), method, path, message);
}

static __forceinline void WriteCancelled(bnet::LogFunction* log, HttpRequest* request) {
    const wchar_t* method = g_HttpMethodNames[request->method];
    log(kLogAlways, "Request was aborted prior to start in request [%ls %ls]", method, request->vtbl->GetPath(request));
}

// Ends the request with an error, then logs it: write(log) once for the log and once for the report.
template <class Write>
static __forceinline void Fail(RequestTask* self, long long error, Write write) {
    self->vtbl->SetError(self, error);
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, kLogAlways))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= kLogAlways)
        write(bnet_Log_BDK_Network_f8170);
    if (bnet_Logger_GoesToReport(kLogAlways, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        write(bnet_ReportLog_bdk_network_f81e0);
}

extern "C" void sub_141476210(RequestTask* self) {
    const unsigned int threadId = GetCurrentThreadId_85960();
    HttpRequest* request = self->request;
    self->threadId = threadId;
    auto writeSetupError = [=](bnet::LogFunction* log) { WriteError(log, "Setup error %s in request [%ls %ls]: %s", self, request); };
    if (request->hasSetupError) {
        Fail(self, kSetupError, writeSetupError);
        return;
    }
    if (self->isFinished) {
        Fail(self, kCancelled, [=](bnet::LogFunction* log) { WriteCancelled(log, request); });
        return;
    }

    request->vtbl->Prepare(request);
    if (const long long error = request->vtbl->GetError(request)) {
        Fail(self, error, writeSetupError);
        return;
    }
    void* connection;
    if (const long long error = HttpRequest_GetConnection(self->request, self->threadId, &connection)) {
        Fail(self, error, [=](bnet::LogFunction* log) { WriteError(log, "Connection error %s in request [%ls %ls]: %s", self, request); });
        return;
    }
    if (const long long error = self->vtbl->Send(self, connection)) {
        self->vtbl->SetError(self, error);
        return;
    }
    HttpRequest_Log(request);
    self->progress = 0.5f;
}
