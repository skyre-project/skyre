// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<void_t, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ae04f8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae0520[];
extern "C" void bnet_DeleteObject_c7020(void* callable);  // 1412c7020: destroys and frees it
extern "C" void DestroyObject_cbba0(void* callable);  // 1412cbba0: destroys it

extern "C" bnet::OwnedPointer* sub_1412c7a60(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae04f8, DAT_141ae0520, bnet_DeleteObject_c7020, DestroyObject_cbba0});
}
