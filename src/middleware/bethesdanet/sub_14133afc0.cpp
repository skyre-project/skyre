// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_0a19a9583547489a643c1d25b09011dc> >::Move  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 3 of 3 other sourced functions in this slot have the name)
// Builds a new callable from the lambda of this one. Takes CallbackParams<UniquePtr<Mods::ListBundlesResponse>,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_32330;

extern "C" bnet::OwnedPointer* sub_14133afc0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_32330, (void*)&self->target, buffer, room);
}
