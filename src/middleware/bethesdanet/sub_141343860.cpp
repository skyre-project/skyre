// name: bnet::WinHttpTransport::Open  // src: GUESS (confidence: medium) (opens connection and request with WinHttpStatusCallback and sets the headers)
#include <intrin.h>

namespace {
// Struct_141343860_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343860_ctx {
    unsigned char _pad_0[0x168];
    void* connection;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x3020];
    unsigned long long requestHandle;  // 3190  src: GUESS (low)
    unsigned char _pad_3198[0x9];
    unsigned char isRequestSent[0x7];  // 31A1  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141343860_ctx) == 0x31A8, "Struct_141343860_ctx layout");
}
// sub_141343860: send WinHTTP request for context (open handle, store it, send, flag success)
extern "C" long long bnet_WinHttp_OpenRequest(void* a, char* b, void* cb, void* c, void* d);  // 1413de1f0
extern "C" void bnet_WinHttpStatusCallback();  // 1413443e0
extern "C" long long bnet_ErrorFromLastWindowsError();  // 1413e2fc0
extern "C" __declspec(dllimport) int __stdcall WinHttpSendRequest(void* hRequest, const wchar_t* headers, unsigned hdrLen, void* optional, unsigned optLen, unsigned totalLen, unsigned long long context);

// fwdwidth fix: retail forwards rdx untouched (no 32-bit op) into sub_1413de1f0 (mov r13,rdx; movzx eax,byte [rdx+0x10]), which uses it as a 64-bit pointer -- widened from int.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141343860(unsigned long long dwContext, char* pathText /* src: GUESS (medium) */) {
    Struct_141343860_ctx* ctx = (Struct_141343860_ctx*)dwContext;
    void* connection = ctx->connection;
    unsigned long long requestHandle = 0;
    long long result = bnet_WinHttp_OpenRequest(connection, pathText, (void*)bnet_WinHttpStatusCallback, 0, &requestHandle);
    if (result)
        return result;
    ctx->requestHandle = requestHandle;
    unsigned dwTotalLength = (*(unsigned (**)(void*))(*(char**)connection + 0x50))(connection);
    if (WinHttpSendRequest((void*)ctx->requestHandle, nullptr, 0, nullptr, 0, dwTotalLength, dwContext)) {
        _InterlockedExchange8((char*)&ctx->isRequestSent, 1);
        return 0;
    }
    return bnet_ErrorFromLastWindowsError();
}
