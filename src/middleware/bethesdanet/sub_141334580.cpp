// name: std::_Func_impl_no_alloc::New_141334580  // src: GUESS (confidence: medium) (lazy-init MM guard, allocate 0x50-byte std::_Func_impl_no_alloc wrapper, copy-construct captured state, rethrow with free on throw)
// sub_141334580: lazy-init MM guard, allocate 0x50-byte std::_Func_impl_no_alloc wrapper, copy-construct captured state, rethrow with free on throw.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141aefba8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_function_ctor_34f70(void* dst, void* src);  // 141334f70
extern "C" void MemoryManager_SizedDeallocate(void* p, unsigned size);  // 14010ed20

extern "C" void** sub_141334580(void** source /* src: GUESS (medium) */) {
    void** v2;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    v2 = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, 0);
    try {
        v2[0] = std_Func_impl_no_alloc_lambda_272eb9f99de14b04e8a95a64d1179f9a_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        v2[1] = source[0];
        std_function_ctor_34f70(v2 + 2, source + 1);
    } catch (...) {
        MemoryManager_SizedDeallocate(v2, 0x50);
        throw;
    }
    return v2;
}
