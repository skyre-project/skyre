// name: bnet_std::Functional::NewCallable_1412d1490  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Clone a type-erased copyable callable: allocate 0x10, install vtables, copy captured word.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae1908[];
extern "C" char DAT_141ae1930[];

extern "C" void** sub_1412d1490(void** self) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    r[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_7;
    r[1] = *self;
    r[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_8;
    return r;
}
