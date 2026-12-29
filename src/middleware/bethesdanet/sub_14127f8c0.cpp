// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ad1c88[];  // the callable's vtable
extern "C" void bnet_DeleteObject_7f380(void* callable);  // 14127f380: destroys and frees it
extern "C" void DestroyObject_84e70(void* callable);  // 141284e70: destroys it

extern "C" bnet::OwnedPointer* sub_14127f8c0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_6, bnet_DeleteObject_7f380, DestroyObject_84e70});
}
