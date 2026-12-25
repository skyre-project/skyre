// name: hkBsdSocket::pollForNewClient  // src: HAVOK_SDK (vtable slot 0xb of hkBsdSocket, declared by hkSocket: hkSocket* pollForNewClient())
// Polls a listening BSD socket for an incoming client connection and constructs a client socket object (sub_140abaf80).
#include "types/hkError.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkBsdSocket.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140abaf80_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140abaf80_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abaf80_DAT_1420bce00) == 0x28, "Struct_140abaf80_DAT_1420bce00 layout");
}

extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" Struct_140aaf000* hkOstream_isOk(void* a1, void* a2);  // 140aaf2f0

extern "C" int select_ac75a(int nfds, void* readfds, void* writefds, void* exceptfds, void* timeout);  // 140eac75a
extern "C" int crt_WSAFDIsSet(uint64_t fd, void* set);  // 140eac712
extern "C" uint64_t accept_ac718(uint64_t s, void* addr, int* addrlen);  // 140eac718
extern "C" uint16_t ntohs_ac74e(uint16_t netshort);  // 140eac74e
extern "C" char* inet_ntoa_ac742(uint32_t in);  // 140eac742
extern "C" int setsockopt_ac766(uint64_t s, int level, int optname, const void* optval, int optlen);  // 140eac766

extern "C" void* DAT_14325a898;
extern "C" void* DAT_1420bce00;
extern "C" uint32_t DAT_14325a844;

namespace {
struct SockAddrIn {
    uint16_t sin_family;
    uint16_t sin_port;
    uint32_t sin_addr;
    char sin_zero[8];
};

struct FdSet64 {
    uint32_t fd_count;
    uint32_t pad;
    uint64_t fd_array[64];
};

struct HkStringBuf {
    char* m_data;
    int32_t m_size;
    int32_t m_capFlags;
    char m_storage[128];
};
}  // namespace

extern "C" hkBsdSocket* sub_140abaf80(hkBsdSocket* self) {
    uint64_t listenSock = self->socket;
    if (listenSock == 0xFFFFFFFFFFFFFFFFull) {
        return nullptr;
    }

    FdSet64 readfds;
    FdSet64 exceptfds;
    int64_t timeout = 0;

    readfds.fd_array[0] = listenSock;
    exceptfds.fd_array[0] = listenSock;
    readfds.fd_count = 1;
    exceptfds.fd_count = 1;

    if (select_ac75a(listenSock + 1, &readfds, nullptr, &exceptfds, &timeout) <= 0 ||
        !crt_WSAFDIsSet(self->socket, &readfds)) {
        return nullptr;
    }

    SockAddrIn addr;
    int addrlen = 0x10;
    uint64_t clientSock = accept_ac718(self->socket, &addr, &addrlen);

    HkStringBuf strBuf;
    strBuf.m_capFlags = 0x80000080u;
    strBuf.m_data = strBuf.m_storage;
    strBuf.m_size = 1;
    strBuf.m_storage[0] = 0;

    uint16_t port = ntohs_ac74e(addr.sin_port);
    char* ipStr = inet_ntoa_ac742(addr.sin_addr);
    hkStringBuf_printf((char*)&strBuf, "Socket got connection from [%s:%d]\n", ipStr, (unsigned int)port);

    void* ostream[4];
    char msgBuf[544];
    hkErrStream_ctor(ostream, msgBuf, 0x200);
    hkOstream_isOk(ostream, &strBuf);

    void* errObj = hkSingleton_hkError_s_instance;
    ((void (*)(hkError*, uint32_t, uint32_t, char*, const char*, int))(*(const hkError_vtbl**)errObj)->message)((hkError*)errObj, 0, 0xFFFFFFFFu, msgBuf, "System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0x1CF);

    hkOstream_dtor_aeed0(ostream);

    if (clientSock == 0xFFFFFFFFFFFFFFFFull) {
        strBuf.m_size = 0;
        if (strBuf.m_capFlags >= 0) {
            (*(void (**)(void*, char*, uint32_t))((Struct_140abaf80_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
                &hkContainerTempAllocator_s_alloc, strBuf.m_data, strBuf.m_capFlags & 0x3FFFFFFF);
        }
        return nullptr;
    }

    int optval = 1;
    setsockopt_ac766(clientSock, 6, 1, &optval, 4);

    hkMemoryRouter* tlsPtr = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* memAlloc = tlsPtr->heap;
    hkBsdSocket* rawMem = (hkBsdSocket*)memAlloc->blockAlloc(0x48);
    rawMem->memSizeAndFlags = 0x48;
    hkBsdSocket* result = (hkBsdSocket*)rawMem->sub_140abaa80(clientSock);

    strBuf.m_size = 0;
    if (strBuf.m_capFlags >= 0) {
        (*(void (**)(void*, char*, uint32_t))((Struct_140abaf80_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, strBuf.m_data, strBuf.m_capFlags & 0x3FFFFFFF);
    }
    return result;
}
