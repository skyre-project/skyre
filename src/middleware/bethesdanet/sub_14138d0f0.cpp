// name: bnet_std::Functional::Callable::New_WithSharedPtr_14138d0f0  // src: GUESS (confidence: medium) (allocates 0x18 bytes, takes the shared pointer over and sets the vtable)
// Move-constructs a 0x18-byte vtable object from a1's two qwords, zeroing the source (sub_14138d0f0).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00cd8[];
extern "C" char DAT_141b00cf8[];

extern "C" void** sub_14138d0f0(void** source /* src: GUESS (high) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    r[0] = bnet_std_Functional_CloseConnection_Base_vftable;
    r[1] = 0;
    r[2] = 0;
    r[1] = source[0];
    r[2] = source[1];
    source[0] = 0;
    source[1] = 0;
    r[0] = bnet_std_Functional_CloseConnection_vftable;
    return r;
}
