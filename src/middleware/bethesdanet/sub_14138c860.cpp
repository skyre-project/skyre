// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a shared pointer, in the caller's buffer or on the heap. The shared pointer
// moves. The class has no RTTI.
#include "bnet_callable.h"

extern "C" char DAT_141b00d18[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00d38[];
extern "C" void bnet_DeleteObject_8bd10(void* callable);  // 14138bd10: destroys and frees it
extern "C" void DestroyObject_98770(void* callable);  // 141398770: destroys it

extern "C" bnet::OwnedPointer* sub_14138c860(bnet::OwnedPointer* self, msvc::SharedPointer* lambda, bnet::SharedCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_8bd10, DestroyObject_98770, [lambda](bnet::SharedCallable* callable) {
        callable->vtbl = DAT_141b00d18;
        callable->captured = *lambda;
        lambda->object = nullptr;
        lambda->count = nullptr;
        callable->vtbl = DAT_141b00d38;
    });
}
