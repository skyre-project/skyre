// BSSocketServer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSocketServer.h
#include "types/BSSocketServer.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSSocket;
extern "C" char* BSSocket_ctor(BSSocket* a);  // 1415b98c0
extern "C" char DAT_141b54418[];
extern "C" __declspec(dllimport) int closesocket(uintptr_t s);
namespace {
// Struct_1415b9aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415b9aa0_self {
    unsigned char _pad_0[0x10];
    unsigned long long serverSocket;  // 10  // src: FO4_PDB (confidence: medium) (BSSocketServer::ServerSocket)
};
static_assert(sizeof(Struct_1415b9aa0_self) == 0x18, "Struct_1415b9aa0_self layout");
}
namespace {
struct AddrInfoW {
    int ai_flags;
    int ai_family;
    int ai_socktype;
    int ai_protocol;
    size_t ai_addrlen;
    wchar_t* ai_canonname;
    void* ai_addr;
    AddrInfoW* ai_next;
};
}
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, size_t sizeInCharacters, int radix);
extern "C" __declspec(dllimport) int __stdcall GetAddrInfoW(const wchar_t* pNodeName, const wchar_t* pServiceName, const AddrInfoW* pHints, AddrInfoW** ppResult);
extern "C" __declspec(dllimport) int __stdcall bind(uint64_t s, const void* name, int namelen);
extern "C" __declspec(dllimport) void __stdcall FreeAddrInfoW(AddrInfoW* pAddrInfo);

// sub_1415b9900  name: BSSocketServer::BSSocketServer  // src: FO4_PDB (BSSocketServer::BSSocketServer, vtref sim 0.91)
// sub_1415b9900: BSSocketServer ctor (base ctor, state at +0x10 = -1, vptr store, returns this)
BSSocketServer* BSSocketServer::Construct() {
    SKD_FN(1415b9900);
    // base ctor first, then state field and vptr are set on the derived object
    BSSocket_ctor(this);  // src: GUESS (low)
    *(long long*)&this->serverSocket = -1;
    *(void**)this = BSSocketServer_vftable;
    return this;  // src: GUESS (low)
}

// sub_1415b9a30  name: BSSocketServer::DoClose  // src: FO4_PDB (BSSocketServer::DoClose, vtable sim 1.00)
// Closes the socket stored at +0x10 and marks the slot invalid (-1); returns closesocket's result.
int BSSocketServer::CloseSocket() {
    SKD_FN(1415b9a30);
    int closeResult = closesocket((uint64_t)this->serverSocket);  // src: GUESS (high)
    *(uint64_t*)&this->serverSocket = -1;
    return closeResult;  // src: GUESS (low)
}

// sub_1415b9aa0  name: BSSocketServer::Bind  // src: FO4_PDB (?Bind@BSSocketServer@@AEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.3 above the next one)
// sub_1415b9aa0: resolve port and bind socket
void BSSocketServer::Bind(int port /* src: GUESS (medium) */) {
    SKD_FN(1415b9aa0);
    Struct_1415b9aa0_self* self = (Struct_1415b9aa0_self*)this;
    wchar_t portStr[10];  // src: GUESS (medium)
    AddrInfoW hints;  // src: GUESS (high)
    AddrInfoW* result;  // src: GUESS (high)

    hints.ai_flags = 1;
    hints.ai_family = 23;
    hints.ai_socktype = 1;
    hints.ai_protocol = 6;
    hints.ai_addrlen = 0;
    hints.ai_canonname = nullptr;
    hints.ai_addr = nullptr;
    hints.ai_next = nullptr;

    _itow_s(port, portStr, 10, 10);
    GetAddrInfoW(nullptr, portStr, &hints, &result);
    bind(self->serverSocket, result->ai_addr, (int)result->ai_addrlen);
    FreeAddrInfoW(result);
}
