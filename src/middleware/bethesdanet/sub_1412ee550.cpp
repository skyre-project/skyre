// name: bnet::NewSimpleDownloadRequest_1412ee550  // src: GUESS (confidence: medium) (fetch size/handle via IAT import, then forward to sub_141378520 with a false flag)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ee550: fetch size/handle via IAT import, then forward to sub_141378520 with a false flag.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_SimpleDownloadRequest_ctor_78520(__int64 h, __int64 a1, __int64 v2, __int64 v3, __int64 a4, __int64 a5, bool f);  // 141378520
extern "C" __int64 sub_1412ee550(__int64 a1, __int64* a2, __int64* a3, __int64 a4, __int64 a5) {
    __int64 memory = (__int64)g_bnet_ModDetails_dtor_pItem(0x21ff0);
    return bnet_SimpleDownloadRequest_ctor_78520(memory, a1, *a2, *a3, a4, a5, false);
}
