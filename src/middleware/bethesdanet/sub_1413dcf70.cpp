// name: HttpOperation::Update  // src: GUESS (confidence: medium) (its message is 'Connection error %s in request [%ls %ls]'; gets the connection, works on the children and goes on with it)
// Works on an HTTP request. Nobody waits for it any more: it is over. Otherwise it gets its connection, its children are worked on, their
// errors are its own, and the next step gets the connection (null after an error).
#include "bnet_b_http.h"
#include "bnet_b_operation_children.h"
#include "bnet_b_weak_ptr.h"
#include "global_names.h"  // global names

struct HttpRequest;
struct HttpRequestVtbl {
    void* slots00[14];                            // 00
    const wchar_t* (*GetUrl)(HttpRequest* self);  // 70
};
struct HttpRequest {
    const HttpRequestVtbl* vtbl;        // 000
    char unk008[0x3A8];                 // 008
    int method;                         // 3B0
};
static_assert(offsetof(HttpRequest, method) == 0x3B0, "HttpRequest layout");
struct HttpOperation;
struct HttpOperationVtbl : bnet::OperationVtbl {
    void* slots40[3];                                             // 40
    int (*CountOpenParts)(HttpOperation* self);                   // 58
    void* unk60;                                                  // 60
    void (*OnConnection)(HttpOperation* self, void* connection);  // 68
};
struct HttpOperation : bnet::Operation {
    char unk050[0x100];                 // 050
    msvc::SharedPointer sender;         // 150  a weak pointer
    void* unk160;                       // 160
    HttpRequest* request;               // 168
    void* unk170;                       // 170
    int unk178;                         // 178
};
static_assert(offsetof(HttpOperation, sender) == 0x150, "HttpOperation layout");
static_assert(offsetof(HttpOperation, unk178) == 0x178, "HttpOperation layout");

extern "C" long long HttpRequest_GetConnection(HttpRequest* request, int unk, void** connection);  // 1413d67d0: finds or opens a connection
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the text of an error
extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the HTTP methods

static __forceinline const HttpOperationVtbl* VtblOf(const HttpOperation* self) { return (const HttpOperationVtbl*)self->vtbl; }

static __forceinline void WriteFailure(const HttpOperation* self, bnet::LogFunction* log) {
    HttpRequest* request = self->request;
    const long long error = self->error;
    const wchar_t* method = g_HttpMethodNames[request->method];
    const wchar_t* url = request->vtbl->GetUrl(request);
    log(0, "Connection error %s in request [%ls %ls]", BNetErrorCodeToString(error), method, url);
}

static __forceinline void* GetConnection(HttpOperation* self) {
    void* connection = nullptr;
    const long long error = HttpRequest_GetConnection(self->request, self->unk178, &connection);
    if (error == 0)
        return connection;
    self->vtbl->SetError(self, error);
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
            WriteFailure(self, bnet_Log_BDK_Network_f8170);
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
            WriteFailure(self, bnet_ReportLog_bdk_network_f81e0);
    }
    return nullptr;
}

static __forceinline void UpdateChildren(HttpOperation* self) {
    bnet_TaskList_TakeNewTasks_Thunk(self);
    const bnet::OwnedPointer* item = self->children.IsInline() ? self->children.inlineItems : self->children.first;
    for (; item != bnet_FixedVector_end(self); ++item) {
        bnet::Operation* child = (bnet::Operation*)item->object;
        bnet::UpdateChild(child);
        if (child->error)
            self->vtbl->SetError(self, child->error);
    }
    self->vtbl->Advance(self);
}

extern "C" void sub_1413dcf70(HttpOperation* self) {
    const bool isOpen = VtblOf(self)->CountOpenParts(self) != 0;
    if (!isOpen && (!self->sender.count || self->sender.count->uses == 0))
        bnet::Finish(self);
    void* connection = GetConnection(self);
    UpdateChildren(self);
    VtblOf(self)->OnConnection(self, connection);
}
