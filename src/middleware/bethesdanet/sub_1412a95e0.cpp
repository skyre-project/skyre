// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<bool,
// HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ad89a0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_a9120(void* callable);  // 1412a9120: destroys and frees it
extern "C" void DestroyObject_b1130(void* callable);  // 1412b1130: destroys it

extern "C" bnet::OwnedPointer* sub_1412a95e0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bool_bnet_HttpResp, bnet_DeleteObject_a9120, DestroyObject_b1130});
}
