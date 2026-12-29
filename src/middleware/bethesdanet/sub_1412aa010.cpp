// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Account::LinkingResult>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad89c8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad89f0[];
extern "C" void bnet_DeleteObject_a93e0(void* callable);  // 1412a93e0: destroys and frees it
extern "C" void DestroyObject_b11e0(void* callable);  // 1412b11e0: destroys it

extern "C" bnet::OwnedPointer* sub_1412aa010(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_30, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_31, bnet_DeleteObject_a93e0, DestroyObject_b11e0});
}
