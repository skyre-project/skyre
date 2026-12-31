// name: OpenConnection  // src: GUESS (confidence: medium) (its message is 'Connection error %s in request [%ls %ls]: %s'; the connection that it got goes to the next step)
// Gets a connection for an HTTP request and goes on with it. An error ends the operation and goes to the log; the next step then gets null.
#include "bnet_b_http.h"
#include "bnet_b_operation.h"
#include "global_names.h"  // global names

struct HttpRequest;
struct HttpRequestVtbl {
    void* slots00[5];                                                   // 00
    const char* (*GetBody)(HttpRequest* self, size_t* size, bool unk);  // 28
    void* slots30[8];                                                   // 30
    const wchar_t* (*GetUrl)(HttpRequest* self);                        // 70
};
struct HttpRequest {
    const HttpRequestVtbl* vtbl;        // 000
    char unk008[0x3A8];                 // 008
    int method;                         // 3B0
};
static_assert(offsetof(HttpRequest, method) == 0x3B0, "HttpRequest layout");
struct ConnectOperation;
struct ConnectOperationVtbl : bnet::OperationVtbl {
    void (*OnConnection)(ConnectOperation* self, void* connection);  // 40
};
struct ConnectOperation {
    const ConnectOperationVtbl* vtbl;   // 00
    long long error;                    // 08
    char unk10[0x30];                   // 10
    HttpRequest* request;               // 40
    char unk48[0x10];                   // 48
    int unk58;                          // 58
};
static_assert(offsetof(ConnectOperation, unk58) == 0x58, "ConnectOperation layout");

extern "C" long long HttpRequest_GetConnection(HttpRequest* request, int unk, void** connection);  // 1413d67d0: finds or opens a connection
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the text of an error
extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the HTTP methods

static __forceinline void WriteFailure(const ConnectOperation* self, bnet::LogFunction* log) {
    HttpRequest* request = self->request;
    const long long error = self->error;
    const wchar_t* method = g_HttpMethodNames[request->method];
    const char* body = request->vtbl->GetBody(request, nullptr, false);
    const wchar_t* url = request->vtbl->GetUrl(request);
    log(0, "Connection error %s in request [%ls %ls]: %s", BNetErrorCodeToString(error), method, url, body);
}

extern "C" void sub_141476090(ConnectOperation* self) {
    void* connection = nullptr;
    const long long error = HttpRequest_GetConnection(self->request, self->unk58, &connection);
    if (error != 0) {
        self->vtbl->SetError((bnet::Operation*)self, error);
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
                WriteFailure(self, bnet_Log_BDK_Network_f8170);
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
                WriteFailure(self, bnet_ReportLog_bdk_network_f81e0);
        }
        connection = nullptr;
    }
    self->vtbl->OnConnection(self, connection);
}
