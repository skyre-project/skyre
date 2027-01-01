// name: std::_Ref_count_resource::_Destroy_140577f40  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_8116ba4fa2d997d4c55ff5306dc2e0ef> >)
// sub_140577f40: lazy-init MM singleton then allocate/release p = a1->+0x10 via sub_140cde6a0
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include "global_names.h"  // global names


extern "C" void sub_140577f40(_Ref_count_resource* resource /* src: GUESS (medium) */) noexcept {
    void* p;
    try {
        p = resource->resource;
        MemoryManager::Instance().Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
