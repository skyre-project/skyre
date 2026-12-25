// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Catalog::Item>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141aeffb0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_320f0(void* callable);  // 1413320f0: destroys and frees it
extern "C" void DestroyObject_3b7f0(void* callable);  // 14133b7f0: destroys it

extern "C" bnet::OwnedPointer* sub_141332ef0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141aeffb0, bnet_DeleteObject_320f0, DestroyObject_3b7f0});
}
