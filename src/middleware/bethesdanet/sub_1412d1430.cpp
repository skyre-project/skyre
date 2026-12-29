// name: bnet_std::Functional::NewCallable_1412d1430  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte callable wrapper, sets its vtable, copies the captured pointer, and re-sets the vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141ae18b8[];
extern "C" char DAT_141ae18e0[];
extern "C" void* (*DAT_143356368)(unsigned __int64);

extern "C" void** sub_1412d1430(void** a1) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_25;
    result[1] = *a1;
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_26;
    return result;
}
