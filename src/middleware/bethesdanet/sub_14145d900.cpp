// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b1da88[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b1daa8[];
extern "C" void bnet_DeleteObject_5cdf0(void* callable);  // 14145cdf0: destroys and frees it
extern "C" void DestroyObject_6b720(void* callable);  // 14146b720: destroys it

extern "C" bnet::OwnedPointer* sub_14145d900(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b1da88, DAT_141b1daa8, bnet_DeleteObject_5cdf0, DestroyObject_6b720});
}
