// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141aefc68[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141aefc90[];
extern "C" void bnet_DeleteObject_31ef0(void* callable);  // 141331ef0: destroys and frees it
extern "C" void DestroyObject_3b770(void* callable);  // 14133b770: destroys it

extern "C" bnet::OwnedPointer* sub_141332690(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_53, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_54, bnet_DeleteObject_31ef0, DestroyObject_3b770});
}
