// name: bnet::NewWinHttpTransport_1412edc70  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// Allocates a 0x31a8-byte object, constructs it via sub_141343350, stores vtable at +8, returns this.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_WinHttpTransport_Create(void*, long long, void*, void*, void*);  // 141343350
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080

extern "C" void** sub_1412edc70(void** task /* src: GUESS (low) */, long long host /* src: GUESS (medium) */, void** a3, void** a4, void* options /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x31a8);
    *task = bnet_WinHttpTransport_Create(v, host, *a3, *a4, options);
    task[1] = (void*)bnet_DeleteObject_d7080;
    return task;
}
