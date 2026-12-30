// name: bnet::NewRequest_0x23040_14131de30  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request)
// sub_14131de30: allocate 0x23040 bytes via the global allocator pointer, then tail-call sub_1413b85f0(mem, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 CheckEmailRequest_ctor(void* p, __int64 v, __int64 a2);  // 1413b85f0

extern "C" __int64 sub_14131de30(__int64* sharedSession /* src: GUESS (medium) */, __int64 request /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return CheckEmailRequest_ctor(p, *sharedSession, request);
}
