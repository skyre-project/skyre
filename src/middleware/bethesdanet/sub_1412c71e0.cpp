// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<void_t, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ae04a8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae04d0[];
extern "C" void bnet_DeleteObject_c6d60(void* callable);  // 1412c6d60: destroys and frees it
extern "C" void DestroyObject_cbaf0(void* callable);  // 1412cbaf0: destroys it

extern "C" bnet::OwnedPointer* sub_1412c71e0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae04a8, DAT_141ae04d0, bnet_DeleteObject_c6d60, DestroyObject_cbaf0});
}
