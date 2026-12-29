// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<std::shared_ptr<FileChunk>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141ad3f90[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad3fb8[];
extern "C" void bnet_DeleteObject_937a0(void* callable);  // 1412937a0: destroys and frees it
extern "C" void DestroyObject_95f70(void* callable);  // 141295f70: destroys it

extern "C" bnet::OwnedPointer* sub_1412938e0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_5, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_6, bnet_DeleteObject_937a0, DestroyObject_95f70});
}
