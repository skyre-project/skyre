// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141422010.
#include "bnet_functional.h"

extern "C" char DAT_141b13460[];  // vtable of the callable's base class
extern "C" char DAT_141b13480[];  // vtable of the callable
extern "C" void bnet_DeleteObject_21bb0(void* callable);  // 141421bb0: destroys and frees it
extern "C" void DestroyObject_224a0(void* callable);  // 1414224a0: only destroys it

extern "C" bnet::OwnedPointer* sub_141421bf0(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b13460, DAT_141b13480, bnet_DeleteObject_21bb0, DestroyObject_224a0});
}
