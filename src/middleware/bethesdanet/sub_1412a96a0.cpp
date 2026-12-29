// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Account::AuthResult>, Account::AuthenticationStatus>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad8888[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad88b0[];
extern "C" void bnet_DeleteObject_a9160(void* callable);  // 1412a9160: destroys and frees it
extern "C" void DestroyObject_b1140(void* callable);  // 1412b1140: destroys it

extern "C" bnet::OwnedPointer* sub_1412a96a0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_24, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_25, bnet_DeleteObject_a9160, DestroyObject_b1140});
}
