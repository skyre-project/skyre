// name: bnet_std::Functional::NewCallable_141293a10  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" char DAT_141ad3f40[];
extern "C" char DAT_141ad3f68[];

extern "C" unsigned long long* sub_141293a10(unsigned long long* source /* src: GUESS (medium) */) {
    unsigned long long* r = (unsigned long long*)(*g_bnet_ModDetails_dtor_pItem)(0x10);
    *r = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_3;
    r[1] = *source;
    *r = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_4;
    return r;
}
