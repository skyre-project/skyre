// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::Collection>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141af0230[];  // the callable's vtable
extern "C" void bnet_DeleteObject_32030(void* callable);  // 141332030: destroys and frees it
extern "C" void DestroyObject_3b7c0(void* callable);  // 14133b7c0: destroys it

extern "C" bnet::OwnedPointer* sub_141332be0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_76, bnet_DeleteObject_32030, DestroyObject_3b7c0});
}
