// name: std::_Func_impl_no_alloc::New_Copy  // src: GUESS (confidence: medium) (Allocates and initializes a _Func_impl_no_alloc<BNetResult lambda> wrapper (0x50 bytes), invoking the source functor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a _Func_impl_no_alloc<BNetResult lambda> wrapper (0x50 bytes), invoking the source functor.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ab4b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab4b0_obj {
    void* unk00;                        // 00
    void* captured;                        // 08  src: GUESS (low)
    unsigned char inlineStorage[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* impl;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ab4b0_obj) == 0x50, "Struct_1412ab4b0_obj layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ad84a0[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_SizedDeallocate(void* p, unsigned long long);  // 14010ed20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ab4b0(void** source /* src: GUESS (medium) */) {
    void* result;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1412ab4b0_obj* obj = (Struct_1412ab4b0_obj*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    void* objBlock = obj;
    try {
        obj->unk00 = std_Func_impl_no_alloc_lambda_1459e3345bd16f8390f2a6d7e256b9ad_void_BSPlatform_BNetResult_unsigned_int64_vftab;
        obj->captured = source[0];
        obj->impl = 0;
        void** callable = (void**)source[8];
        if (callable)
            obj->impl = (*(void* (**)(void*, void*)) * callable)(callable, &obj->inlineStorage);
        result = obj;
    } catch (...) {
        MemoryManager_SizedDeallocate(objBlock, 0x50);
        throw;
    }
    return result;
}
