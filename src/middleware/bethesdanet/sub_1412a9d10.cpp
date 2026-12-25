// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Account::ExternalAccountInfoResult>, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ad88d8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad8900[];
extern "C" void bnet_DeleteObject_a9320(void* callable);  // 1412a9320: destroys and frees it
extern "C" void DestroyObject_b11b0(void* callable);  // 1412b11b0: destroys it

extern "C" bnet::OwnedPointer* sub_1412a9d10(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ad88d8, DAT_141ad8900, bnet_DeleteObject_a9320, DestroyObject_b11b0});
}
