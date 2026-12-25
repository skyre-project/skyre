// name: bnet::NewWinHttpTransport_1412d5270  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// sub_1412d5270: allocate 0x31A8-byte object, construct via sub_141343350, set vtable-like slot to sub_1412d7080.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_WinHttpTransport_Create(void*, __int64, __int64, __int64, __int64);  // 141343350
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080

extern "C" void** sub_1412d5270(void** a1, __int64 a2, __int64* a3, __int64* a4, __int64 a5) {
    void* v9 = g_bnet_ModDetails_dtor_pItem(0x31A8);
    *a1 = bnet_WinHttpTransport_Create(v9, a2, *a3, *a4, a5);
    a1[1] = (void*)bnet_DeleteObject_d7080;
    return a1;
}
