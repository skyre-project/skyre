// name: bnet_std::Functional::NewCallable_1412eb600  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte callable wrapper: vtable, copied captured value, final vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae4048[];
extern "C" char DAT_141ae4070[];

extern "C" void** sub_1412eb600(void** callable /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_11;
    r[1] = *callable;
    *r = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_12;
    return r;
}
