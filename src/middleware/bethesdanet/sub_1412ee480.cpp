// name: bnet::NewFileDownloadRequest_1412ee480  // src: GUESS (confidence: medium) (fetch a handle via IAT slot (arg 0x23050), then forward it with the four args to bnet::FileDownloadRequest::FileDownloadRequest)
// sub_1412ee480: fetch a handle via IAT slot (arg 0x23050), then forward it with the four args to sub_141378260.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_FileDownloadRequest_ctor_78260(void* h, long long download, long long a2, long long fileWriter, long long callback);  // 141378260

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ee480(long long download /* src: GUESS (medium) */, long long a2, long long fileWriter /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23050);
    return bnet_FileDownloadRequest_ctor_78260(requestMem, download, a2, fileWriter, callback);
}
