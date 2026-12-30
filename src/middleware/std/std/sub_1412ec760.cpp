// name: std::_Ref_count_resource::_Destroy_1412ec760  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_dc2c6e289b47090a5dc26099a3758499> >)
// sub_1412ec760: lazy-init guard on DAT_14369ac98 then sub_140cde6a0(mm, a1->+0x10, false).
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412ec760(_Ref_count_resource* resource /* src: GUESS (medium) */) {
    void* heldBlock = resource->resource;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(heldBlock, false);
    } catch (...) {
        throw;
    }
}
