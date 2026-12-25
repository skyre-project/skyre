// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::CopyableCallable<<lambda_82bcbd3fb251b2263e67e6db424f121b> >::Copy  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICopyableCallable; 3 of 3 other sourced functions in this slot have the name)
// Builds a new callable from a copy of this one's lambda, which captures one pointer. Takes
// CallbackParams<UniquePtr<Account::AuthResult>, Account::AuthenticationStatus>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_a96a0;

extern "C" bnet::OwnedPointer* sub_1412af1a0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    void* lambda = self->target;
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_a96a0, &lambda, buffer, room);
}
