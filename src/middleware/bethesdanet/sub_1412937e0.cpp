// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<std::shared_ptr<FileChunk>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad3f40[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad3f68[];
extern "C" void bnet_DeleteObject_93760(void* callable);  // 141293760: destroys and frees it
extern "C" void DestroyObject_95f60(void* callable);  // 141295f60: destroys it

extern "C" bnet::OwnedPointer* sub_1412937e0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_3, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_4, bnet_DeleteObject_93760, DestroyObject_95f60});
}
