// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141ae4ac0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae4ae0[];
extern "C" void bnet_DeleteObject_ede50(void* callable);  // 1412ede50: destroys and frees it
extern "C" void DestroyObject_f07f0(void* callable);  // 1412f07f0: destroys it

extern "C" bnet::OwnedPointer* sub_1412ee010(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae4ac0, DAT_141ae4ae0, bnet_DeleteObject_ede50, DestroyObject_f07f0});
}
