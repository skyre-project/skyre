// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a shared pointer, in the caller's buffer or on the heap. The shared pointer
// moves. Takes CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141aefdf8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141aefe20[];
extern "C" void bnet_DeleteObject_31f30(void* callable);  // 141331f30: destroys and frees it
extern "C" void DestroyObject_3b780(void* callable);  // 14133b780: destroys it

extern "C" bnet::OwnedPointer* sub_141332790(bnet::OwnedPointer* self, msvc::SharedPointer* lambda, bnet::SharedCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_31f30, DestroyObject_3b780, [lambda](bnet::SharedCallable* callable) {
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_61;
        callable->captured = *lambda;
        lambda->object = nullptr;
        lambda->count = nullptr;
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_62;
    });
}
