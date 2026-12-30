// name: bnet::NewOperation_0x160  // src: GUESS (confidence: medium) (allocate 0x160 bytes via global allocator, then tail-call sub_14130a000(obj, a1, a2))
// sub_141290b10: allocate 0x160 bytes via global allocator, then tail-call sub_14130a000(obj, a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" long long sub_14130a000(void* obj, long long unk158, long long source);

extern "C" long long sub_141290b10(long long eventKey /* src: GUESS (low) */, long long source /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x160);
    return sub_14130a000(v, eventKey, source);
}
