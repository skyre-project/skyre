// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes ErrorParams const&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141acd6d8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_585f0(void* callable);  // 1412585f0: destroys and frees it
extern "C" void DestroyObject_5a830(void* callable);  // 14125a830: destroys it

extern "C" bnet::OwnedPointer* sub_141258810(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_ErrorParams_const_ptr64_CopyableC, bnet_DeleteObject_585f0, DestroyObject_5a830});
}
