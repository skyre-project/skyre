// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413b69d0.
#include "bnet_functional.h"

extern "C" char DAT_141b058d0[];  // vtable of the callable's base class
extern "C" char DAT_141b058f0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_b61a0(void* callable);  // 1413b61a0: destroys and frees it
extern "C" void DestroyObject_b6db0(void* callable);  // 1413b6db0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413b6220(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b058d0, DAT_141b058f0, bnet_DeleteObject_b61a0, DestroyObject_b6db0});
}
