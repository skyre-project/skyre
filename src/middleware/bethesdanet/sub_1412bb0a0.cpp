// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141addd18[];  // the callable's vtable
extern "C" void bnet_DeleteObject_bad60(void* callable);  // 1412bad60: destroys and frees it
extern "C" void DestroyObject_bd560(void* callable);  // 1412bd560: destroys it

extern "C" bnet::OwnedPointer* sub_1412bb0a0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141addd18, bnet_DeleteObject_bad60, DestroyObject_bd560});
}
