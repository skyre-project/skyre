// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ListCategoriesResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ae0d90[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae0db8[];
extern "C" void bnet_DeleteObject_cd3d0(void* callable);  // 1412cd3d0: destroys and frees it
extern "C" void DestroyObject_ceb90(void* callable);  // 1412ceb90: destroys it

extern "C" bnet::OwnedPointer* sub_1412cd410(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae0d90, DAT_141ae0db8, bnet_DeleteObject_cd3d0, DestroyObject_ceb90});
}
