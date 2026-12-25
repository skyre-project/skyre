// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_7b2ae8c3b996c550abe404ad0e5b1e47> >::Move  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 1 of 1 other sourced functions in this slot have the name)
// Builds a new callable from the lambda of this one. Takes CallbackParams<UniquePtr<Mods::GetCuratedListResponse>,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_9d7d0;

extern "C" bnet::OwnedPointer* sub_14129f190(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_9d7d0, (void*)&self->target, buffer, room);
}
