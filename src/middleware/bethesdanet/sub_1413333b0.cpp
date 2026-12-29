// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141aefd58[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141aefd80[];
extern "C" void bnet_DeleteObject_32270(void* callable);  // 141332270: destroys and frees it
extern "C" void DestroyObject_3b850(void* callable);  // 14133b850: destroys it

extern "C" bnet::OwnedPointer* sub_1413333b0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_58, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_59, bnet_DeleteObject_32270, DestroyObject_3b850});
}
