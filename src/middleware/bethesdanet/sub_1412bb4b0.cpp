// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141addea8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_baea0(void* callable);  // 1412baea0: destroys and frees it
extern "C" void DestroyObject_bd5b0(void* callable);  // 1412bd5b0: destroys it

extern "C" bnet::OwnedPointer* sub_1412bb4b0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141addea8, bnet_DeleteObject_baea0, DestroyObject_bd5b0});
}
