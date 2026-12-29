// name: bnet::NewSimpleDownloadRequest_1412ee620  // src: GUESS (confidence: medium) (allocates 0x21FE0 bytes and constructs the request)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 sub_141378710(void* mem, __int64 params, __int64 unk1, __int64 unk2, __int64 callback, bool flag);

extern "C" __int64 sub_1412ee620(__int64 a1, __int64* a2, __int64* a3, __int64 callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x21fe0);
    return sub_141378710(mem, a1, *a2, *a3, callback, false);
}
