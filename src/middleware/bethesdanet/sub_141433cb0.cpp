// name: bnet_std::Functional::Wrap  // src: GUESS (confidence: low) (builds the callable with the Functional constructor sub_141431900 and returns it as an owned pointer)
// Makes a callable out of the object's target and the two arguments, and hands it to the caller.
#include "bnet_callable.h"

extern "C" bnet::CallableConstructor bnet_std_Functional_ctor_31900;  // 141431900: bnet_std::Functional::Functional

extern "C" bnet::OwnedPointer* sub_141433cb0(const bnet::PointerCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    return bnet::CloneCallable(result, bnet_std_Functional_ctor_31900, (void*)&self->target, buffer, room);
}
