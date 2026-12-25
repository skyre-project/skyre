// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (builds a callable from this one's lambda through the functional's constructor)
// Builds a new callable from the lambda of this one, a captured pointer.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_7e720;

extern "C" bnet::OwnedPointer* sub_1414831b0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    void* target = self->target;
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_7e720, &target, buffer, room);
}
