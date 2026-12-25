// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: high) (class from the RTTI of these vtables; slot 2 builds a callable from a copy of the lambda through the functional's constructor)
// Builds a new callable from a copy of this one's lambda, which captures nothing. Takes
// CallbackParams<UniquePtr<Wallet::Balance>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_a9b60;

extern "C" bnet::OwnedPointer* sub_1412af380(const bnet::PointerCallable* /*self*/, bnet::OwnedPointer* result, void* buffer, size_t room) {
    struct {
    } lambda;
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_a9b60, &lambda, buffer, room);
}
