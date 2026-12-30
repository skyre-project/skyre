// name: std::_Ref_count_resource::_Destroy_140577f40  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_8116ba4fa2d997d4c55ff5306dc2e0ef> >)
// sub_140577f40: lazy-init MM singleton then allocate/release p = a1->+0x10 via sub_140cde6a0
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_140577f40(_Ref_count_resource* resource /* src: GUESS (medium) */) {
    void* p;
    try {
        p = resource->resource;
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
