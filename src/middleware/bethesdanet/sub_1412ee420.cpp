// name: bnet::NewFileDownloadRequest_1412ee420  // src: GUESS (confidence: medium) (allocate 0x23050 bytes via IAT allocator, then forward to bnet::FileDownloadRequest::FileDownloadRequest with the original args)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ee420: allocate 0x23050 bytes via IAT allocator, then forward to sub_141378160 with the original args.
#include "global_names.h"  // global names
extern "C" long long (*DAT_143356368)(unsigned int);
extern "C" long long bnet_FileDownloadRequest_ctor_78160(long long h, void* a1, void* a2, void* a3, void* a4);  // 141378160

extern "C" long long sub_1412ee420(void* a1, void* a2, void* a3, void* a4) {
    long long memory = g_bnet_ModDetails_dtor_pItem(0x23050);
    return bnet_FileDownloadRequest_ctor_78160(memory, a1, a2, a3, a4);
}
