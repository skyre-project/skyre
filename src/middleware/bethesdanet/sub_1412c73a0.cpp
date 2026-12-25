// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141ae0200[];  // the callable's vtable
extern "C" void bnet_DeleteObject_c6de0(void* callable);  // 1412c6de0: destroys and frees it
extern "C" void DestroyObject_cbb10(void* callable);  // 1412cbb10: destroys it

extern "C" bnet::OwnedPointer* sub_1412c73a0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141ae0200, bnet_DeleteObject_c6de0, DestroyObject_cbb10});
}
