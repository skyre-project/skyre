// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_callable.h"

extern "C" char DAT_141b05368[];  // the callable's vtable
extern "C" void bnet_DeleteObject_b2f60(void* callable);  // 1413b2f60: destroys and frees it
extern "C" void DestroyObject_b46b0(void* callable);  // 1413b46b0: destroys it

extern "C" bnet::OwnedPointer* sub_1413b32a0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141b05368, bnet_DeleteObject_b2f60, DestroyObject_b46b0});
}
