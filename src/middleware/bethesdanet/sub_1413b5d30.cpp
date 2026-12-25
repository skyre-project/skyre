// name: bnet_std::Functional::CopyableCallable::Move  // src: GUESS (confidence: high) (class from the RTTI of these vtables; slot 3 builds a callable from this one's lambda through the functional's constructor)
// Builds a new callable from the lambda of this one. The class has no RTTI.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_b5000;

extern "C" bnet::OwnedPointer* sub_1413b5d30(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_b5000, (void*)&self->target, buffer, room);
}
