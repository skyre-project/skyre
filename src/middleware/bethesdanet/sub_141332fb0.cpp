// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::Content>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"  // global names

extern "C" char DAT_141af0050[];  // the callable's vtable
extern "C" void bnet_DeleteObject_32130(void* callable);  // 141332130: destroys and frees it
extern "C" void DestroyObject_3b800(void* callable);  // 14133b800: destroys it

extern "C" bnet::OwnedPointer* sub_141332fb0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_CopyableCallable_lambda_ba75da216330e677d7d9aaf12f4e48d7_vftable, bnet_DeleteObject_32130, DestroyObject_3b800});
}
