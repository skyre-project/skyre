// name: bnet::NewSessionRequest_1412f5060  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// sub_1412f5060: allocate 0x23040 bytes, then forward dereferenced args to sub_1413811a0.
#include "global_names.h"  // global names
extern "C" __int64 bnet_SessionRequest_ctor_811a0(void* p, __int64 eventType, __int64 a3, __int64 a4, __int64 info, __int64 ticks, int a7, __int64 a8, __int64 a9, __int64 token, __int64 a11);  // 1413811a0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" __int64 sub_1412f5060(__int64* a1, __int64* a2, __int64* a3, __int64* a4, __int64* a5, int* a6, __int64* a7, __int64* a8, __int64* a9, __int64 a10) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_SessionRequest_ctor_811a0(p, *a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, a10);
}
