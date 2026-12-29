// name: bnet_std::Functional::NewEmptyCallable  // src: GUESS (confidence: medium) (allocate 0x10-byte object via allocator fn ptr, store vtable at +0, return it)
// sub_1412d1470: allocate 0x10-byte object via allocator fn ptr, store vtable at +0, return it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ae1890[];

extern "C" void** sub_1412d1470() {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_24;
    return result;
}
