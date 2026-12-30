// name: bnet::WinHttpDownloadRequest::ReceiveResponse  // src: GUESS (confidence: high) (WinHttpReceiveResponse failure handler (client-cert logging, stores last error, tail-calls handler))
// Reconstructed: WinHttpReceiveResponse failure handler (client-cert logging, stores last error, tail-calls handler).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141447170_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141447170_p {
    unsigned char _pad_0[0x68];
    void* requestHandle;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x4];
    unsigned int errorCode;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_141447170_p) == 0x78, "Struct_141447170_p layout");
}

extern "C" __declspec(dllimport) int WinHttpReceiveResponse(void* hRequest, void* reserved);
extern "C" __declspec(dllimport) DWORD GetLastError(void);

extern "C" unsigned int DAT_1420d5020;

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(void* self);  // 141446a90

extern "C" void sub_141447170(void* self /* src: GUESS (high) */) {
    Struct_141447170_p* p = (Struct_141447170_p*)self;
    if (!WinHttpReceiveResponse(p->requestHandle, nullptr)) {
        if (GetLastError() == 0x2F0C && !bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 4)
                bnet_Log_BDK_Network_f8170((void*)4, "Client certificate required");
            if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index))
                bnet_ReportLog_bdk_network_f81e0((void*)4, "Client certificate required");
        }
        unsigned int e = GetLastError();
        if (!p->errorCode) {
            if (e) {
                p->errorCode = e;
                bnet_WinHttpDownloadRequest_CloseRequestHandle(self);
            }
        }
    }
}
