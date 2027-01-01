// name: std::_Ref_count_resource::_Destroy_1412ec760  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_dc2c6e289b47090a5dc26099a3758499> >)
#include "types/MemoryManager.h"
#include "types/_Ref_count_resource.h"
#include "global_names.h"  // global names


// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412ec760(_Ref_count_resource* resource /* src: GUESS (medium) */) noexcept {
    void* heldBlock = resource->resource;
    try {
        MemoryManager::Instance().Deallocate(heldBlock, false);
    } catch (...) {
        throw;
    }
}
