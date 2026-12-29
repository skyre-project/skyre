// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a shared pointer, in the caller's buffer or on the heap. The shared pointer
// moves. The class has no RTTI.
#include "bnet_callable.h"
#include "global_names.h"

extern "C" char DAT_141b00c98[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00cb8[];
extern "C" void bnet_DeleteObject_8bbd0(void* callable);  // 14138bbd0: destroys and frees it
extern "C" void DestroyObject_98720(void* callable);  // 141398720: destroys it

extern "C" bnet::OwnedPointer* sub_14138c280(bnet::OwnedPointer* self, msvc::SharedPointer* lambda, bnet::SharedCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_8bbd0, DestroyObject_98720, [lambda](bnet::SharedCallable* callable) {
        callable->vtbl = DAT_141b00c98;
        callable->captured = *lambda;
        lambda->object = nullptr;
        lambda->count = nullptr;
        callable->vtbl = bnet_std_Functional_OnNotificationResponse_vftable;
    });
}
