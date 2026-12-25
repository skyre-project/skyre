// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141ae6d48[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae6d68[];
extern "C" void bnet_DeleteObject_f7e60(void* callable);  // 1412f7e60: destroys and frees it
extern "C" void DestroyObject_fd0e0(void* callable);  // 1412fd0e0: destroys it

extern "C" bnet::OwnedPointer* sub_1412f8590(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae6d48, DAT_141ae6d68, bnet_DeleteObject_f7e60, DestroyObject_fd0e0});
}
