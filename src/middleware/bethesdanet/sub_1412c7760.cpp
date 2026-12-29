// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::Collection>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ae03e0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_c6f20(void* callable);  // 1412c6f20: destroys and frees it
extern "C" void DestroyObject_cbb60(void* callable);  // 1412cbb60: destroys it

extern "C" bnet::OwnedPointer* sub_1412c7760(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_45, bnet_DeleteObject_c6f20, DestroyObject_cbb60});
}
