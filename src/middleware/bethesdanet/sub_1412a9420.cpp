// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<impl::FixedVector<Legal::Document, 5, 1, 1, StdAllocator<Legal::Document> > >, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad8a68[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad8a90[];
extern "C" void bnet_DeleteObject_a90a0(void* callable);  // 1412a90a0: destroys and frees it
extern "C" void DestroyObject_b1110(void* callable);  // 1412b1110: destroys it

extern "C" bnet::OwnedPointer* sub_1412a9420(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_32, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_33, bnet_DeleteObject_a90a0, DestroyObject_b1110});
}
