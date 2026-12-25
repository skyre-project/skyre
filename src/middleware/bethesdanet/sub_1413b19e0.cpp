// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b04c08[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b04c28[];
extern "C" void bnet_DeleteObject_b1920(void* callable);  // 1413b1920: destroys and frees it
extern "C" void DestroyObject_b2110(void* callable);  // 1413b2110: destroys it

extern "C" bnet::OwnedPointer* sub_1413b19e0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b04c08, DAT_141b04c28, bnet_DeleteObject_b1920, DestroyObject_b2110});
}
