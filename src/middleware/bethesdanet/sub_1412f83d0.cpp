// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_callable.h"

extern "C" char DAT_141ae6ca8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_f7de0(void* callable);  // 1412f7de0: destroys and frees it
extern "C" void DestroyObject_fd0c0(void* callable);  // 1412fd0c0: destroys it

extern "C" bnet::OwnedPointer* sub_1412f83d0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141ae6ca8, bnet_DeleteObject_f7de0, DestroyObject_fd0c0});
}
