// name: bnet::Notifications::NewListSystemResponse  // src: GUESS (confidence: medium) (allocate 0x5A0 bytes via the global allocator pointer and zero the first 32 bytes)
// sub_1414159a0: allocate 0x5A0 bytes via the global allocator pointer and zero the first 32 bytes.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;

extern "C" unsigned long long* sub_1414159a0() {
    unsigned long long* r = (unsigned long long*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x5A0);
    *r = 0;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0;
    return r;
}
