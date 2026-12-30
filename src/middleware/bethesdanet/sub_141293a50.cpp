// name: bnet_std::Functional::NewCallable_141293a50  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_141293a50: allocate 0x10-byte FunctionImpl copyable callable, set vtable, copy captured *a1, set final vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad3f90[];
extern "C" char DAT_141ad3fb8[];

extern "C" void** sub_141293a50(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    result[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_5;
    result[1] = *source;
    result[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_6;
    return result;
}
