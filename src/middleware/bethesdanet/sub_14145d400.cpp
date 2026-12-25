// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414656d0.
#include "bnet_functional.h"

extern "C" char DAT_141b1dac8[];  // vtable of the callable's base class
extern "C" char DAT_141b1dae8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5ccb0(void* callable);  // 14145ccb0: destroys and frees it
extern "C" void DestroyObject_6b6d0(void* callable);  // 14146b6d0: only destroys it

extern "C" bnet::OwnedPointer* sub_14145d400(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1dac8, DAT_141b1dae8, bnet_DeleteObject_5ccb0, DestroyObject_6b6d0});
}
