// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<impl::FixedString<2048, 1, 1, StdAllocator<char> >, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ae1958[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae1980[];
extern "C" void bnet_DeleteObject_d0680(void* callable);  // 1412d0680: destroys and frees it
extern "C" void DestroyObject_d3a80(void* callable);  // 1412d3a80: destroys it

extern "C" bnet::OwnedPointer* sub_1412d0880(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_impl_FixedStr, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_impl_FixedStr_2, bnet_DeleteObject_d0680, DestroyObject_d3a80});
}
