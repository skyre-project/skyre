// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_d4e662662591968f723ad2e6b67bd457> >::Copy  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 16 of 16 other sourced functions in this slot have the name)
// Builds a new callable from a copy of this one's lambda, which captures nothing. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_CopyableCallable_CopyInto_d0a80;

extern "C" bnet::OwnedPointer* sub_1412d2fe0(const bnet::PointerCallable* /*self*/, bnet::OwnedPointer* result, void* buffer, size_t room) {
    struct {
    } lambda;
    return bnet::CloneCallable(result, bnet_std_Functional_CopyableCallable_CopyInto_d0a80, &lambda, buffer, room);
}
