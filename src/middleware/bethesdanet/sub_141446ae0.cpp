// name: bnet::WinHttpDownloadRequest::Send  // src: GUESS (confidence: high) (WinHTTP: open request via callback, query total length, send request, set sent flag)
// locals: src: GUESS (confidence: medium) (named from their use)
// WinHTTP: open request via callback, query total length, send request, set sent flag.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141446ae0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446ae0_ctx {
    unsigned char _pad_0[0x40];
    void* request;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x20];
    void* requestHandle;                        // 68  src: GUESS (medium)
    unsigned char unk70[0x2];           // 70  src: SHAPE (embedded object: address only)
    unsigned char isSent[0x6];           // 72  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141446ae0_ctx) == 0x78, "Struct_141446ae0_ctx layout");
}

extern "C" long long bnet_WinHttp_OpenRequest(void*, long long, void*, void*, void**);  // 1413de1f0
extern "C" long long bnet_ErrorFromLastWindowsError();  // 1413e2fc0
extern "C" void sub_141447740();
extern "C" __declspec(dllimport) BOOL WinHttpSendRequest(void*, const wchar_t*, unsigned, void*, unsigned, unsigned, ULONG_PTR);

extern "C" long long sub_141446ae0(Struct_141446ae0_ctx* ctx, long long requestInfo /* src: GUESS (medium) */) {
    void* unk68 = nullptr;
    _InterlockedExchange8((char*)&ctx->unk70, 0);
    void* unk40 = ctx->request;
    long long result = bnet_WinHttp_OpenRequest(unk40, requestInfo, (void*)&sub_141447740, nullptr, &unk68);
    if (!result) {
        ctx->requestHandle = unk68;
        unsigned total = (*(unsigned (**)(void*))(*(char**)unk40 + 0x50))(unk40);
        if (WinHttpSendRequest(ctx->requestHandle, nullptr, 0, nullptr, 0, total, (ULONG_PTR)ctx)) {
            _InterlockedExchange8((char*)&ctx->isSent, 1);
            return 0;
        }
        return bnet_ErrorFromLastWindowsError();
    }
    return result;
}
