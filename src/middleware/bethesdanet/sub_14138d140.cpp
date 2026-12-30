// name: bnet_std::Functional::Callable::New_WithSharedPtr_14138d140  // src: GUESS (confidence: medium) (allocates 0x18 bytes, takes the shared pointer over and sets the vtable)
// Allocates a 0x18-byte vtable object, move-transfers the two qwords from *a1 into it, zeroes *a1, returns the new object.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(int);
extern "C" char DAT_141b00c98[];
extern "C" char DAT_141b00cb8[];

extern "C" void* sub_14138d140(void** source /* src: GUESS (high) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    r[0] = DAT_141b00c98;
    r[1] = 0;
    r[2] = 0;
    r[1] = source[0];
    r[2] = source[1];
    _ReadWriteBarrier();
    source[0] = 0;
    source[1] = 0;
    r[0] = bnet_std_Functional_OnNotificationResponse_vftable;
    return r;
}
