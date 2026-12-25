// name: bnet::NewWinHttpTransport_1412edce0  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// Allocates 0x31A8 via MM alloc pointer, builds object: [0]=sub_141343350(alloc,a2,*a3,*a4,a5), [1]=sub_1412d7080; returns a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_WinHttpTransport_Create(void* p, long long a, void* b, void* c, long long d);  // 141343350
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080

extern "C" void** sub_1412edce0(void** a1, long long a2, void** a3, void** a4, long long a5) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x31A8);
    a1[0] = bnet_WinHttpTransport_Create(p, a2, *a3, *a4, a5);
    a1[1] = (void*)bnet_DeleteObject_d7080;
    return a1;
}
