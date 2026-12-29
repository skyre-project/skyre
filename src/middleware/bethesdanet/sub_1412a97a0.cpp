// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<void_t, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad8ba8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad8bd0[];
extern "C" void bnet_DeleteObject_a91a0(void* callable);  // 1412a91a0: destroys and frees it
extern "C" void DestroyObject_b1150(void* callable);  // 1412b1150: destroys it

extern "C" bnet::OwnedPointer* sub_1412a97a0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_2, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_3, bnet_DeleteObject_a91a0, DestroyObject_b1150});
}
