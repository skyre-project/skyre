// name: bnet::HttpOperation::Update  // src: GUESS (confidence: medium) ("Setup error %s in request [%ls %ls]")
// Gets the connection for the request, works on all parts of the operation and reports their errors, then goes on with the connection.
#include "bnet_operation_children.h"
#include "global_names.h"  // global names

struct Connection;

struct HttpRequest {
    struct Vtbl {
        void* slots00[14];                                  // 00
        const wchar_t* (*GetUrl)(const HttpRequest* self);  // 70
    };
    const Vtbl* vtbl;                   // 000
    char unk008[0x3A8];                 // 008
    int method;                         // 3b0
};
static_assert(offsetof(HttpRequest, method) == 0x3B0, "HttpRequest layout");

struct Transfer {
    char unk00[8];                      // 00
    int state;                          // 08  0: over
};

struct HttpOperation {
    struct Vtbl {
        void* slots00[11];                                              // 00
        int (*GetUsers)(HttpOperation* self);                           // 58
        void* slot60;                                                   // 60
        void (*Continue)(HttpOperation* self, Connection* connection);  // 68
    };
    char operation[0x158];              // 000  a bnet::Operation
    const Transfer* transfer;           // 158
    char unk160[8];                     // 160
    HttpRequest* request;               // 168
    char unk170[8];                     // 170
    int connectionKind;                 // 178

    __forceinline const Vtbl* GetVtbl() const { return *(const Vtbl* const*)operation; }
};
static_assert(offsetof(HttpOperation, transfer) == 0x158 && offsetof(HttpOperation, request) == 0x168, "HttpOperation layout");
static_assert(offsetof(HttpOperation, connectionKind) == 0x178, "HttpOperation layout");

extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the methods
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the error's name
extern "C" long long HttpRequest_GetConnection(HttpRequest* self, int kind, Connection** connection);  // 1413d67d0: the request's connection; returns an error

static __forceinline void LogSetupError(const HttpOperation* self) {
    auto write = [self](bnet::LogFunction* log) {
        const HttpRequest* request = self->request;
        long long error = ((const bnet::Operation*)self->operation)->error;
        const wchar_t* method = g_HttpMethodNames[request->method];
        const wchar_t* url = request->vtbl->GetUrl(request);
        log(0, "Setup error %s in request [%ls %ls]", BNetErrorCodeToString(error), method, url);
    };
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
        write(bnet_Log_BDK_Network_f8170);
    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        write(bnet_ReportLog_bdk_network_f81e0);
}

extern "C" void sub_14137af60(HttpOperation* self) {
    bnet::Operation* operation = (bnet::Operation*)self->operation;
    if (self->GetVtbl()->GetUsers(self) == 0 && !(self->transfer && self->transfer->state != 0))
        bnet::Finish(operation);

    Connection* connection = nullptr;
    long long error = HttpRequest_GetConnection(self->request, self->connectionKind, &connection);
    if (error != 0) {
        operation->vtbl->SetError(operation, error);
        LogSetupError(self);
        connection = nullptr;
    }

    bnet_TaskList_TakeNewTasks_Thunk(operation);
    for (bnet::OwnedPointer* child = bnet::FirstChild(operation); child != bnet_FixedVector_end(operation); ++child) {
        bnet::Work((bnet::Operation*)child->object);
        const bnet::Operation* worked = (const bnet::Operation*)child->object;
        if (worked->error)
            operation->vtbl->SetError(operation, worked->error);
    }
    operation->vtbl->Advance(operation);
    self->GetVtbl()->Continue(self, connection);
}
