// name: std::_Ref_count_resource::_Destroy_1405ff7f0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_d87e5165e8580a06382cfba18d28ca5f> >)
// sub_1405ff7f0: if MM once-flag != 2, init MM; then release a1->+0x10 via sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_1405ff7f0(_Ref_count_resource* resource /* src: GUESS (medium) */) {
    void* p = resource->resource;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
