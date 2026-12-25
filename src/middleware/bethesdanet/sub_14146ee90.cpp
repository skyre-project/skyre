// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b1def8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b1df18[];
extern "C" void bnet_DeleteObject_6ee50(void* callable);  // 14146ee50: destroys and frees it
extern "C" void DestroyObject_6fd10(void* callable);  // 14146fd10: destroys it

extern "C" bnet::OwnedPointer* sub_14146ee90(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b1def8, DAT_141b1df18, bnet_DeleteObject_6ee50, DestroyObject_6fd10});
}
