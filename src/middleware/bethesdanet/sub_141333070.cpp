// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListCollectionResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141af01b8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141af01e0[];
extern "C" void bnet_DeleteObject_32170(void* callable);  // 141332170: destroys and frees it
extern "C" void DestroyObject_3b810(void* callable);  // 14133b810: destroys it

extern "C" bnet::OwnedPointer* sub_141333070(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_74, bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_75, bnet_DeleteObject_32170, DestroyObject_3b810});
}
