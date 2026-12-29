// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b1db08[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b1db28[];
extern "C" void bnet_DeleteObject_5ccf0(void* callable);  // 14145ccf0: destroys and frees it
extern "C" void DestroyObject_6b6e0(void* callable);  // 14146b6e0: destroys it

extern "C" bnet::OwnedPointer* sub_14145d500(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b1db08, bnet_std_Functional_WebSocket_OnHandshakeSent_vftable, bnet_DeleteObject_5ccf0, DestroyObject_6b6e0});
}
