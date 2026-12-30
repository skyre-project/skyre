// name: bnet::NewStreamRequest_1412edbf0  // src: GUESS (confidence: medium) (allocates 0x11f0 bytes and constructs the request; class as in its named functions)
// sub_1412edbf0: allocate 0x11F0 bytes, build object via sub_141374ea0, store vtable-like fn ptr at +8, return object.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_StreamRequest_ctor_74ea0(void*, long long, long long, long long, long long, long long);  // 141374ea0
extern "C" void bnet_DeleteObject_eded0(void* p);  // 1412eded0

extern "C" void* sub_1412edbf0(void** task /* src: GUESS (low) */, long long a2, long long* a3, long long* a4, long long* a5, long long a6) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x11F0);
    task[0] = bnet_StreamRequest_ctor_74ea0(v, a2, *a3, *a4, *a5, a6);
    task[1] = (void*)bnet_DeleteObject_eded0;
    return task;
}
