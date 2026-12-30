// name: bnet_std::Functional::Callable::New_WithSharedPtr_141280660  // src: GUESS (confidence: medium) (allocates 0x18 bytes, takes the shared pointer over and sets the vtable)
// Allocates a 0x18-byte CopyableCallable, moves the two payload qwords out of *a1 and clears *a1.
#include "global_names.h"  // global names
extern "C" char DAT_141ad1bc0[];
extern "C" char DAT_141ad1be8[];
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" unsigned long long* sub_141280660(unsigned long long* source /* src: GUESS (medium) */) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x18);
    result[0] = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne;
    result[1] = 0;
    result[2] = 0;
    result[1] = source[0];
    result[2] = source[1];
    source[0] = 0;
    source[1] = 0;
    result[0] = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_2;
    return result;
}
