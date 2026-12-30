// name: bnet_std::Functional::NewCallable_14145e560  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object: vtable DAT_141b1dac8, copies *a1 to +8, then sets vtable DAT_141b1dae8.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b1dac8[];
extern "C" char DAT_141b1dae8[];

extern "C" void* sub_14145e560(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b1dac8;
    r[1] = *callback;
    *r = DAT_141b1dae8;
    return r;
}
