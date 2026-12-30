// name: CreateListenSocket  // src: GUESS (confidence: medium) (creates AF_INET6 TCP socket, stores handle at ctx+0x10, getaddrinfo/bind/listen on port)
#include <string.h>

namespace {
// Struct_1415b9bd0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b9bd0_ctx {
    unsigned char _pad_0[0x10];
    unsigned long long listenSocket;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415b9bd0_ctx) == 0x18, "Struct_1415b9bd0_ctx layout");
}
// sub_1415b9bd0: create IPv6-family socket on port a2 (as text), getaddrinfo, bind, free, listen(1); returns listen result.
struct ADDRINFOW_ {
    int ai_flags;
    int ai_family;
    int ai_socktype;
    int ai_protocol;
    unsigned long long ai_addrlen;
    wchar_t* ai_canonname;
    void* ai_addr;
    ADDRINFOW_* ai_next;
};
extern "C" __declspec(dllimport) unsigned long long socket(int, int, int);
extern "C" __declspec(dllimport) int bind(unsigned long long, const void*, int);
extern "C" __declspec(dllimport) int listen(unsigned long long, int);
extern "C" __declspec(dllimport) int GetAddrInfoW(const wchar_t*, const wchar_t*, const ADDRINFOW_*, ADDRINFOW_**);
extern "C" __declspec(dllimport) void FreeAddrInfoW(ADDRINFOW_*);
extern "C" __declspec(dllimport) int _itow_s(int, wchar_t*, size_t, int);

extern "C" int sub_1415b9bd0(Struct_1415b9bd0_ctx* ctx /* src: GUESS (low) */, int port /* src: GUESS (medium) */) {
    wchar_t buffer[12];  // src: GUESS (medium) decimal text of port
    ADDRINFOW_ hints;  // src: GUESS (high) getaddrinfo hints struct
    ADDRINFOW_* res;  // src: GUESS (high) getaddrinfo result list
    // 0x17 = AF_INET6
    hints.ai_family = 0x17;
    // socket handle is stored at ctx+0x10
    ctx->listenSocket = socket(0x17, 1, 6);
    hints.ai_socktype = 1;
    hints.ai_protocol = 6;
    hints.ai_flags = 1;
    memset(&hints.ai_addrlen, 0, 0x20);
    // radix 10 for the decimal port string
    _itow_s(port, buffer, 0xA, 0xA);
    GetAddrInfoW(nullptr, buffer, &hints, &res);
    bind(ctx->listenSocket, res->ai_addr, res->ai_addrlen);
    FreeAddrInfoW(res);
    return listen(ctx->listenSocket, 1);
}
