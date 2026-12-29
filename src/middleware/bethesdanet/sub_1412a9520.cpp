// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<std::vector<Entitlements::Item, StdAllocator<Entitlements::Item> > >, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ad8b80[];  // the callable's vtable
extern "C" void bnet_DeleteObject_a90e0(void* callable);  // 1412a90e0: destroys and frees it
extern "C" void DestroyObject_b1120(void* callable);  // 1412b1120: destroys it

extern "C" bnet::OwnedPointer* sub_1412a9520(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_std, bnet_DeleteObject_a90e0, DestroyObject_b1120});
}
