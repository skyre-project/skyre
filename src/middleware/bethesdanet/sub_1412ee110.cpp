// name: bnet::NewDownloadToFileRequest_1412ee110  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its maker, sub_1412ee1e0)
// sub_1412ee110: allocate 0x23040 bytes via the indirect allocator, then tail-call sub_141377ee0(block, a1, a2).
#include "global_names.h"  // global names
typedef void* (*AllocFn_1412ee110)(unsigned int);
extern "C" AllocFn_1412ee110 DAT_143356368;
extern "C" __int64 bnet_DownloadToFileRequest_ctor_77ee0(void* p, __int64 download, __int64 a2);  // 141377ee0

extern "C" __int64 sub_1412ee110(__int64 download /* src: GUESS (medium) */, __int64 a2) {
    void* v4 = g_bnet_ModDetails_dtor_pItem(0x23040u);
    return bnet_DownloadToFileRequest_ctor_77ee0(v4, download, a2);
}
