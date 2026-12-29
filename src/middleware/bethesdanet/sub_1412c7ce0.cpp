// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ae0570[];  // the callable's vtable
extern "C" void bnet_DeleteObject_c70e0(void* callable);  // 1412c70e0: destroys and frees it
extern "C" void DestroyObject_cbbd0(void* callable);  // 1412cbbd0: destroys it

extern "C" bnet::OwnedPointer* sub_1412c7ce0(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_46, bnet_DeleteObject_c70e0, DestroyObject_cbbd0});
}
