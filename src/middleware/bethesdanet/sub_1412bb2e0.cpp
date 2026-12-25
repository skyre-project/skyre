// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141adde08[];  // the callable's vtable
extern "C" void bnet_DeleteObject_bae20(void* callable);  // 1412bae20: destroys and frees it
extern "C" void DestroyObject_bd590(void* callable);  // 1412bd590: destroys it

extern "C" bnet::OwnedPointer* sub_1412bb2e0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141adde08, bnet_DeleteObject_bae20, DestroyObject_bd590});
}
