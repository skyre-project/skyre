// name: bnet::NewWinHttpTransport_1412edce0  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// Allocates 0x31A8 via MM alloc pointer, builds object: [0]=sub_141343350(alloc,a2,*a3,*a4,a5), [1]=sub_1412d7080; returns a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_WinHttpTransport_Create(void* p, long long a, void* b, void* c, long long d);  // 141343350
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080

extern "C" void** sub_1412edce0(void** task /* src: GUESS (low) */, long long host /* src: GUESS (medium) */, void** a3, void** a4, long long options /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x31A8);
    task[0] = bnet_WinHttpTransport_Create(p, host, *a3, *a4, options);
    task[1] = (void*)bnet_DeleteObject_d7080;
    return task;
}
