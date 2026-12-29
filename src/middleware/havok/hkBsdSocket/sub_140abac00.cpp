// name: hkBsdSocket::connect  // src: HAVOK_SDK (vtable slot 0x7 of hkBsdSocket, declared by hkSocket: std::int32_t connect(const char* remote, std::int32_t port))
// sub_140abac00: resolve host/port into a sockaddr_in and connect the socket at this+0x40; on failure call vtbl+0x20.
#include "types/hkBsdSocket.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140abac00_sa_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140abac00_sa_data {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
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
// sub_140abb370  name: hkIsDigit  // src: COMMUNITY (CrashLogger; the code agrees: returns whether character is between '0' and '9')
extern "C" int sub_140abac00(hkBsdSocket* a1, const char* a2, unsigned short a3) {
    SockAddrX name;
    char v11;
    hkString_memSet((char*)&name, 0, (char*)0x10);
    name.sa_family = 2;
    unsigned short port = htons(a3);
    *(unsigned short*)name.sa_data = port;
    if (*hkIsDigit(&v11, (char*)(intptr_t)*a2)) {
        *(unsigned long*)&((Struct_140abac00_sa_data*)name.sa_data)->unk02 = inet_addr(a2);
    } else {
        HostEntX* h = gethostbyname(a2);
        if (!h)
            return 1;
        hkString_memCpy(&name.sa_data[2], *h->h_addr_list, (char*)(size_t)(unsigned)(int)h->h_length);
    }
    if (a1->socket != 0xFFFFFFFFFFFFFFFFull || !a1->createSocket()) {
        if (connect(a1->socket, &name, 0x10) >= 0 || WSAGetLastError() == 0x2733)
            return 0;
        a1->close();
    }
    return 1;
}
