// name: bnet_std::Functional::NewCallable_141258990  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" char DAT_141acd660[];
extern "C" char DAT_141acd688[];
extern "C" void* DAT_143356368;

extern "C" void* sub_141258990(void** source /* src: GUESS (medium) */) {
    void** result = (void**)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CallableBas;
    result[1] = *source;
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CopyableCal;
    return result;
}
