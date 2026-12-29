// name: bnet::NewSessionResumeRequest_1413cab50  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_1413cab50: allocate 0x23048-byte object via allocator, construct via sub_141414190, store result and vtable ptr into a1.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_SessionResumeRequest_ctor(void* a, void* b, void* c);  // 141414190
extern "C" void* bnet_DeleteObject_cac50(void* p);  // 1413cac50

extern "C" void** sub_1413cab50(void** a1, void** a2, void* callback /* src: GUESS (medium) */) {
    void* v6 = g_bnet_ModDetails_dtor_pItem(0x23048);
    a1[0] = bnet_SessionResumeRequest_ctor(v6, *a2, callback);
    a1[1] = (void*)bnet_DeleteObject_cac50;
    return a1;
}
