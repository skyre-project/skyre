// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListBundlesResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141af00f0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_322b0(void* callable);  // 1413322b0: destroys and frees it
extern "C" void DestroyObject_3b860(void* callable);  // 14133b860: destroys it

extern "C" bnet::OwnedPointer* sub_1413334b0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_71, bnet_DeleteObject_322b0, DestroyObject_3b860});
}
