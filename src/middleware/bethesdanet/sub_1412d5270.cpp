// name: bnet::NewWinHttpTransport_1412d5270  // src: GUESS (confidence: medium) (allocates 0x31a8 bytes and constructs the request; class from error texts of WinHTTP requests)
// sub_1412d5270: allocate 0x31A8-byte object, construct via sub_141343350, set vtable-like slot to sub_1412d7080.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_WinHttpTransport_Create(void*, __int64, __int64, __int64, __int64);  // 141343350
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412d5270(void** dest /* src: GUESS (medium) */, __int64 host /* src: GUESS (medium) */, __int64* a3, __int64* a4, __int64 options /* src: GUESS (medium) */) {
    void* transportMem = g_bnet_ModDetails_dtor_pItem(0x31A8);
    *dest = bnet_WinHttpTransport_Create(transportMem, host, *a3, *a4, options);
    dest[1] = (void*)bnet_DeleteObject_d7080;
    return dest;
}
