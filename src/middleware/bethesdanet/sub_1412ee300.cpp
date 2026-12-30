// name: bnet::NewStreamRequest_1412ee300  // src: GUESS (confidence: medium) (allocates 0x11f0 bytes and constructs the request; class as in its named functions)
// sub_1412ee300: allocate 0x11F0 bytes via the indirect allocator, then forward (buf, a1, *a2, *a3, a4) to sub_141374f40.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" __int64 bnet_StreamRequest_ctor(__int64, __int64, __int64, __int64, __int64);  // 141374f40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412ee300(__int64 a1, __int64* a2, __int64* a3, __int64 a4) {
    __int64 requestMem = (__int64)(*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x11F0);
    return bnet_StreamRequest_ctor(requestMem, a1, *a2, *a3, a4);
}
