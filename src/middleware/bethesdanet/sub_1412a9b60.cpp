// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Wallet::Balance>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141ad8c20[];  // the callable's vtable
extern "C" void bnet_DeleteObject_a92a0(void* callable);  // 1412a92a0: destroys and frees it
extern "C" void DestroyObject_b1190(void* callable);  // 1412b1190: destroys it

extern "C" bnet::OwnedPointer* sub_1412a9b60(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141ad8c20, bnet_DeleteObject_a92a0, DestroyObject_b1190});
}
