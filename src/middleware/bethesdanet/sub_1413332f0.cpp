// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListBundlesResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141aefdd0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_32230(void* callable);  // 141332230: destroys and frees it
extern "C" void DestroyObject_3b840(void* callable);  // 14133b840: destroys it

extern "C" bnet::OwnedPointer* sub_1413332f0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_60, bnet_DeleteObject_32230, DestroyObject_3b840});
}
