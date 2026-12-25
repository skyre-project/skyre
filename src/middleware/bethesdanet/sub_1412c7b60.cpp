// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141ae00c0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_c7060(void* callable);  // 1412c7060: destroys and frees it
extern "C" void DestroyObject_cbbb0(void* callable);  // 1412cbbb0: destroys it

extern "C" bnet::OwnedPointer* sub_1412c7b60(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141ae00c0, bnet_DeleteObject_c7060, DestroyObject_cbbb0});
}
