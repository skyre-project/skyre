// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::Bundle>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"  // global names

extern "C" char DAT_141af0140[];  // the callable's vtable
extern "C" void bnet_DeleteObject_321b0(void* callable);  // 1413321b0: destroys and frees it
extern "C" void DestroyObject_3b820(void* callable);  // 14133b820: destroys it

extern "C" bnet::OwnedPointer* sub_141333170(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_CopyableCallable_lambda_d8d7aa5ad5983741e244fe5362712ecd_vftable, bnet_DeleteObject_321b0, DestroyObject_3b820});
}
