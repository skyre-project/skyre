// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<bool,
// HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ad8a40[];  // the callable's vtable
extern "C" void bnet_DeleteObject_a91e0(void* callable);  // 1412a91e0: destroys and frees it
extern "C" void DestroyObject_b1160(void* callable);  // 1412b1160: destroys it

extern "C" bnet::OwnedPointer* sub_1412a98a0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bool_bnet_HttpResp_2, bnet_DeleteObject_a91e0, DestroyObject_b1160});
}
