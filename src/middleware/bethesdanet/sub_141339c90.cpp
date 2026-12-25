// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: high) (class from the RTTI of these vtables; slot 2 builds a callable from a copy of the lambda through the functional's constructor)
// Builds a new callable from a copy of this one's lambda, which captures one pointer. Takes
// CallbackParams<UniquePtr<Mods::ListCollectionResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_33070;

extern "C" bnet::OwnedPointer* sub_141339c90(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    void* lambda = self->target;
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_33070, &lambda, buffer, room);
}
