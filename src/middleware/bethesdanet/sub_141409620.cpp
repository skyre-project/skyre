// name: bnet::CustomData::Value::NewContainer  // src: GUESS (confidence: low) (allocate 0x2830 bytes via the indirect allocator, then tail-call bnet::(unknown)::(constructor) on the result)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_141458720(void*);

// sub_141409620: allocate 0x2830 bytes via the indirect allocator, then tail-call sub_141458720 on the result.
extern "C" void* sub_141409620() {
    void* v = g_bnet_ModDetails_dtor_pItem(0x2830);
    return sub_141458720(v);
}
