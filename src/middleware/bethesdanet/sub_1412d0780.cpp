// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::MultipartUploadSession>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ae19a8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae19d0[];
extern "C" void bnet_DeleteObject_d0640(void* callable);  // 1412d0640: destroys and frees it
extern "C" void DestroyObject_d3a70(void* callable);  // 1412d3a70: destroys it

extern "C" bnet::OwnedPointer* sub_1412d0780(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_49, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_50, bnet_DeleteObject_d0640, DestroyObject_d3a70});
}
