// BSSocketServer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSocketServer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSocketServer.cpp.
#include "types/BSSocketServer.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#pragma comment(linker, "/alternatename:__imp_ws_socket=__imp_socket")
#pragma comment(linker, "/alternatename:__imp_ws_bind=__imp_bind")
#pragma comment(linker, "/alternatename:__imp_ws_listen=__imp_listen")
namespace {
struct AddrInfoW_ {
    int flags;
    int family;
    int socktype;
    int protocol;
    int addrlen;
    int pad;
    wchar_t* canon;
    void* addr;
    AddrInfoW_* next;
};
}
extern "C" __declspec(dllimport) uintptr_t ws_socket(int af, int type, int protocol);
extern "C" __declspec(dllimport) int ws_bind(uintptr_t s, void* name, int namelen);
extern "C" __declspec(dllimport) int ws_listen(uintptr_t s, int backlog);
extern "C" __declspec(dllimport) int _itow_s(int value, wchar_t* buf, size_t size, int radix);
extern "C" __declspec(dllimport) int GetAddrInfoW(const wchar_t* node, const wchar_t* service, const AddrInfoW_* hints, AddrInfoW_** res);
extern "C" __declspec(dllimport) void FreeAddrInfoW(AddrInfoW_* res);

namespace {
// binds the socket to every local address for the port
__forceinline void BindToPort_15b9930(BSSocketServer* listener, int port) {
    wchar_t buf[10];  // src: GUESS (high) port formatted as decimal wide string
    AddrInfoW_* res;  // src: GUESS (high) getaddrinfo result list
    // AF_INET6 = 0x17, SOCK_STREAM = 1, IPPROTO_TCP = 6
    AddrInfoW_ hints = {};  // src: GUESS (high) getaddrinfo hints
    hints.family = 0x17;
    hints.socktype = 1;
    hints.protocol = 6;
    hints.flags = 1;  // AI_PASSIVE
    // format port as decimal (radix 10)
    _itow_s(port, buf, 0xA, 0xA);
    GetAddrInfoW(nullptr, buf, &hints, &res);
    ws_bind((uintptr_t)listener->serverSocket, res->addr, res->addrlen);
    FreeAddrInfoW(res);
}
}

// sub_1415b9930  name: BSSocketServer::Connect  // src: FO4_PDB (BSSocketServer::Connect, tufill sim 0.66)
// sub_1415b9930: create IPv6 TCP socket into a1+0x10, resolve port a2 as wide string, bind, listen(backlog 1).
// body: MUDCRAB (unmapped/support/ListeningSocket_15b9930.cpp)
void BSSocketServer::Connect(int port /* src: GUESS (high) */) {
    SKD_FN(1415b9930);
    BSSocketServer* listener /* src: GUESS (medium) */ = (BSSocketServer*)this;
    listener->serverSocket = (void*)ws_socket(0x17, 1, 6);
    BindToPort_15b9930(listener, port);
    ws_listen((uintptr_t)listener->serverSocket, 1);
}
