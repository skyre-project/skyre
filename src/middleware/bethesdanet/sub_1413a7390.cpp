// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b03528[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b03548[];
extern "C" void bnet_DeleteObject_a6cd0(void* callable);  // 1413a6cd0: destroys and frees it
extern "C" void DestroyObject_abed0(void* callable);  // 1413abed0: destroys it

extern "C" bnet::OwnedPointer* sub_1413a7390(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b03528, DAT_141b03548, bnet_DeleteObject_a6cd0, DestroyObject_abed0});
}
