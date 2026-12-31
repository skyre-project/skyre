// name: bnet::RequestJob::Start  // src: GUESS (confidence: medium) ('Setup error %s in request [%ls %ls]')
// Prepares a request, finds a connection for it and hands it over. If one of the steps fails, the job ends with the error, which is logged.
#include "bnet_wide_string.h"
#include "global_names.h"  // global names

struct Request;
struct RequestVtbl {
    void* slots00[2];                         // 00
    void (*Prepare)(Request* self);           // 10
    void* slots18[11];                        // 18
    const wchar_t* (*GetUrl)(Request* self);  // 70
};
static_assert(offsetof(RequestVtbl, GetUrl) == 0x70, "Request vtable layout");
struct Request {
    const RequestVtbl* vtbl;            // 000
    char unk008[0x3A8];                 // 008
    int method;                         // 3b0
};
static_assert(offsetof(Request, method) == 0x3B0, "Request layout");

struct Job;
struct JobVtbl {
    void* slots00[5];                                // 00
    void (*Finish)(Job* self, long long error);      // 28
    void* slots30[5];                                // 30
    int (*GetState)(Job* self);                      // 58
    long long (*Send)(Job* self, void* connection);  // 60  returns an error
};
static_assert(offsetof(JobVtbl, GetState) == 0x58, "Job vtable layout");
struct Job {
    const JobVtbl* vtbl;                // 000
    long long error;                    // 008
    char unk010[0x158];                 // 010
    Request* request;                   // 168
    char unk170[8];                     // 170
    int thread;                         // 178
    int pad17c;                         // 17c
    void* unk180[3];                    // 180  functions or objects that the job cannot do without
};
static_assert(offsetof(Job, request) == 0x168 && offsetof(Job, unk180) == 0x180, "Job layout");

struct Server {
    bnet::WideString<256> host;         // 000
    bnet::WideString<256> unk220;       // 220
    unsigned short port;                // 440
    bool isSecure;                      // 442
    int unk444;                         // 444
};
static_assert(sizeof(Server) == 0x448, "Server layout");

constexpr int kStateCancelled = 2;
constexpr long long kCancelled = 0x200000000000B;
constexpr long long kGeneralError = 0x1000000000001;
extern "C" int DAT_1420d5020;  // number of the log channel "BDK Network"
extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the HTTP methods
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: logs there
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: reports there
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: its name
extern "C" Server* bnet_ServerAddress_ctor(Server* self);  // 141384130: constructor
extern "C" int GetCurrentThreadId_85960();  // 141385960: GetCurrentThreadId
extern "C" long long sub_1413dbb90(Request* self);  // the error of the preparation
extern "C" long long HttpRequest_GetConnection(Request* self, int thread, void** connection);  // 1413d67d0: GetConnection
extern "C" void HttpRequest_Log(Request* self);  // 1413d6bf0: logs the request

static __forceinline void LogSetupError(Request* request, const long long& error) {
    const int kInformation = 0;
    const char* const format = "Setup error %s in request [%ls %ls]";
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, kInformation))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= kInformation) {
        const wchar_t* method = g_HttpMethodNames[request->method];
        long long reported = error;
        const wchar_t* url = request->vtbl->GetUrl(request);
        bnet_Log_BDK_Network_f8170(kInformation, format, BNetErrorCodeToString(reported), method, url);
    }
    if (bnet_Logger_GoesToReport(kInformation, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
        const wchar_t* method = g_HttpMethodNames[request->method];
        long long reported = error;
        const wchar_t* url = request->vtbl->GetUrl(request);
        bnet_ReportLog_bdk_network_f81e0(kInformation, format, BNetErrorCodeToString(reported), method, url);
    }
}

static __forceinline long long Connect(Job* self, Request* request) {
    void* connection;
    long long error = HttpRequest_GetConnection(request, self->thread, &connection);
    return error ? error : self->vtbl->Send(self, connection);
}

static __forceinline void Start(Job* self, Request* request) {
    if (self->vtbl->GetState(self) == kStateCancelled) {
        self->vtbl->Finish(self, kCancelled);
        LogSetupError(request, self->error);
        return;
    }
    request->vtbl->Prepare(request);
    long long error = sub_1413dbb90(request);
    if (!error) {
        if (!self->unk180[0] || !self->unk180[1] || !self->unk180[2]) {
            self->vtbl->Finish(self, kGeneralError);
            LogSetupError(request, kGeneralError);
            return;
        }
        error = Connect(self, request);
        if (!error) {
            HttpRequest_Log(request);
            return;
        }
    }
    self->vtbl->Finish(self, error);
    LogSetupError(request, self->error);
}

extern "C" void sub_14137b170(Job* self) {
    Server server;  // stays empty
    bnet_ServerAddress_ctor(&server);
    self->thread = GetCurrentThreadId_85960();
    Start(self, self->request);
    server.unk220.FreeBlock();
    server.host.FreeBlock();
}
