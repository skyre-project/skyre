// name: bnet_std::Functional::NewCallable_1412d13f0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte callable wrapper, stores *a1 in slot 1 and sets the CopyableCallable vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae1958[];
extern "C" char DAT_141ae1980[];

extern "C" void** sub_1412d13f0(void** a1) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_impl_FixedStr;
    result[1] = *a1;
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_impl_FixedStr_2;
    return result;
}
