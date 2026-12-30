// name: hkBsdSocket::connect  // src: HAVOK_SDK (vtable slot 0x7 of hkBsdSocket, declared by hkSocket: std::int32_t connect(const char* remote, std::int32_t port))
// sub_140abac00: resolve host/port into a sockaddr_in and connect the socket at this+0x40; on failure call vtbl+0x20.
#include "types/hkBsdSocket.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140abac00_sa_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140abac00_sa_data {
    unsigned char _pad_0[0x2];
    unsigned short address;  // 02  src: GUESS (medium)
};
}

struct SockAddrX {
    unsigned short sa_family;
    char sa_data[14];
};
struct HostEntX {
    char* h_name;
    char** h_aliases;
    short h_addrtype;
    short h_length;
    char** h_addr_list;
};

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" char* hkIsDigit(char* a, char* b);  // 140abb370

extern "C" __declspec(dllimport) unsigned short htons(unsigned short);
extern "C" __declspec(dllimport) unsigned long inet_addr(const char*);
extern "C" __declspec(dllimport) HostEntX* gethostbyname(const char*);
extern "C" __declspec(dllimport) int connect(unsigned long long, const void*, int);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

// sub_140abb370  name: hkIsDigit  // src: COMMUNITY (CrashLogger; the code agrees: returns whether character is between '0' and '9')
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140abac00(hkBsdSocket* bsdSocket /* src: GUESS (high) */, const char* host /* src: GUESS (high) */, unsigned short portNumber /* src: GUESS (high) */) {
    SockAddrX name;
    char digitBuf;
    hkString_memSet((char*)&name, 0, (char*)0x10);
    name.sa_family = 2;
    unsigned short port = htons(portNumber);
    *(unsigned short*)name.sa_data = port;
    if (*hkIsDigit(&digitBuf, (char*)(intptr_t)*host)) {
        *(unsigned long*)&((Struct_140abac00_sa_data*)name.sa_data)->address = inet_addr(host);
    } else {
        HostEntX* h = gethostbyname(host);
        if (!h)
            return 1;
        hkString_memCpy(&name.sa_data[2], *h->h_addr_list, (char*)(size_t)(unsigned)(int)h->h_length);
    }
    if (bsdSocket->socket != 0xFFFFFFFFFFFFFFFFull || !bsdSocket->createSocket()) {
        if (connect(bsdSocket->socket, &name, 0x10) >= 0 || WSAGetLastError() == 0x2733)
            return 0;
        bsdSocket->close();
    }
    return 1;
}
