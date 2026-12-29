// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141add198[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141add1c0[];
extern "C" void bnet_DeleteObject_b8ba0(void* callable);  // 1412b8ba0: destroys and frees it
extern "C" void DestroyObject_b9100(void* callable);  // 1412b9100: destroys it

extern "C" bnet::OwnedPointer* sub_1412b8be0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_38, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_39, bnet_DeleteObject_b8ba0, DestroyObject_b9100});
}
