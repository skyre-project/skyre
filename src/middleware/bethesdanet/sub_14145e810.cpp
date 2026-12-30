// name: bnet_std::Functional::Callable::New_14145e810  // src: GUESS (confidence: medium) (allocates 0x10 bytes, sets the vtable 141b1d890 and stores the value)
// Allocates a 16-byte object: [0]=vtable DAT_141b1d878, [1]=*a1; returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b1d878[];

extern "C" void** sub_14145e810(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    r[0] = bnet_std_Functional_IsFrameHeaderComplete_vftable;
    r[1] = *callback;
    return r;
}
