// name: bnet_std::Functional::CopyableCallable::Move  // src: GUESS (confidence: high) (class from the RTTI of these vtables; slot 3 builds a callable from this one's lambda through the functional's constructor)
// Builds a new callable from the lambda of this one. Takes CallbackParams<UniquePtr<Mods::Collection>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_32be0;

extern "C" bnet::OwnedPointer* sub_14133b2c0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_32be0, (void*)&self->target, buffer, room);
}
