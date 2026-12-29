// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<std::shared_ptr<ChunkUploadedResult>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ae1908[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae1930[];
extern "C" void bnet_DeleteObject_d0740(void* callable);  // 1412d0740: destroys and frees it
extern "C" void DestroyObject_d3ab0(void* callable);  // 1412d3ab0: destroys it

extern "C" bnet::OwnedPointer* sub_1412d0b40(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_7, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_8, bnet_DeleteObject_d0740, DestroyObject_d3ab0});
}
