// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_04364feec46ca23c904cf67120bbb977> >::Move  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet_std::void_t,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 15 of 15 other sourced functions in this slot have the name)
// Builds a new callable from the lambda of this one. Takes CallbackParams<void_t, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_c7120;

extern "C" bnet::OwnedPointer* sub_1412cb4e0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_c7120, (void*)&self->target, buffer, room);
}
