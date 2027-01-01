// name: std::_Ref_count_resource::_Destroy_1412853b0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_407b4391a4cb964ac5cc57d63e7e618f> >)
// sub_1412853b0: read a1->p, lazily init MM singleton (once != 2), then sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include "global_names.h"  // global names


extern "C" void sub_1412853b0(_Ref_count_resource* resource /* src: GUESS (medium) */) noexcept {
    void* p = resource->resource;
    try {
        MemoryManager::Instance().Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
