// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. Takes CallbackParams<void_t,
// HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141ad4ad8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_99190(void* callable);  // 141299190: destroys and frees it
extern "C" void DestroyObject_9b310(void* callable);  // 14129b310: destroys it

extern "C" bnet::OwnedPointer* sub_141299390(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn, bnet_DeleteObject_99190, DestroyObject_9b310});
}
