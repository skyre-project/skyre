// name: bnet_std::Functional::NewCallable_1412d13b0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte CopyableCallable lambda wrapper, copies the captured qword from *a1, and sets its vtable.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(uint64_t);
extern "C" char DAT_141ae19a8[];
extern "C" char DAT_141ae19d0[];

extern "C" void** sub_1412d13b0(uint64_t* a1) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_49;
    result[1] = (void*)*a1;
    *result = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_50;
    return result;
}
