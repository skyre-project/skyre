// name: bnet::NewRequest_0x23040_1412ee150  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with three arguments)
// sub_1412ee150: allocate 0x23040 bytes via IAT allocator, then tail-call sub_141377f50(mem, a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long sub_141377f50(void* p, long long data, long long value, long long callback);

extern "C" long long sub_1412ee150(long long a1, long long a2, long long callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return sub_141377f50(p, a1, a2, callback);
}
