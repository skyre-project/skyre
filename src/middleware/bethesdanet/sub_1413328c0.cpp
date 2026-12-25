// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a shared pointer, in the caller's buffer or on the heap. The shared pointer
// moves. Takes CallbackParams<UniquePtr<Mods::ListBundlesResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"

extern "C" char DAT_141aefe48[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141aefe70[];
extern "C" void bnet_DeleteObject_31f70(void* callable);  // 141331f70: destroys and frees it
extern "C" void DestroyObject_3b790(void* callable);  // 14133b790: destroys it

extern "C" bnet::OwnedPointer* sub_1413328c0(bnet::OwnedPointer* self, msvc::SharedPointer* lambda, bnet::SharedCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_31f70, DestroyObject_3b790, [lambda](bnet::SharedCallable* callable) {
        callable->vtbl = DAT_141aefe48;
        callable->captured = *lambda;
        lambda->object = nullptr;
        lambda->count = nullptr;
        callable->vtbl = DAT_141aefe70;
    });
}
