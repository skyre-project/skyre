// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141af0000[];  // the callable's vtable
extern "C" void bnet_DeleteObject_321f0(void* callable);  // 1413321f0: destroys and frees it
extern "C" void DestroyObject_3b830(void* callable);  // 14133b830: destroys it

extern "C" bnet::OwnedPointer* sub_141333230(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_68, bnet_DeleteObject_321f0, DestroyObject_3b830});
}
