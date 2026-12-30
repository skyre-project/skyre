// name: bnet::NewStreamRequest_141423580  // src: GUESS (confidence: medium) (allocates 0x11f0 bytes and constructs the request; class as in its named functions)
// sub_141423580: allocate 0x11F0 bytes via global allocator fn ptr, then forward to sub_141374f40.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" __int64 bnet_StreamRequest_ctor(__int64, __int64, __int64, __int64, __int64);  // 141374f40
extern "C" __int64 sub_141423580(__int64 handle /* src: GUESS (low) */, __int64* sessionRef /* src: GUESS (low) */, __int64* keyRef /* src: GUESS (low) */, __int64 a4) {
    __int64 v = ((__int64 (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x11f0);
    return bnet_StreamRequest_ctor(v, handle, *sessionRef, *keyRef, a4);
}
