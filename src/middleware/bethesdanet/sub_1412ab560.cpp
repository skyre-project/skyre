// name: std::_Func_impl_no_alloc::New_1412ab560  // src: GUESS (confidence: medium) (allocate and construct a std::_Func_impl_no_alloc lambda (0x50 bytes) via MM singleton; free + rethrow on throw)
// sub_1412ab560: allocate and construct a std::_Func_impl_no_alloc lambda (0x50 bytes) via MM singleton; free + rethrow on throw.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ad84a0[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_function_ctor_abb60(void* dst, void* src);  // 1412abb60
extern "C" void MemoryManager_SizedDeallocate(void* p, unsigned long long);  // 14010ed20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412ab560(void** source /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** copyBlock = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    try {
        copyBlock[0] = std_Func_impl_no_alloc_lambda_1459e3345bd16f8390f2a6d7e256b9ad_void_BSPlatform_BNetResult_unsigned_int64_vftab;
        copyBlock[1] = source[0];
        std_function_ctor_abb60(copyBlock + 2, source + 1);
    } catch (...) {
        MemoryManager_SizedDeallocate(copyBlock, 0x50);
        throw;
    }
    return copyBlock;
}
