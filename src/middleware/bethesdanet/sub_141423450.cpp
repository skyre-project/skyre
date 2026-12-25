// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141423640.
#include "bnet_functional.h"

extern "C" char DAT_141b136e0[];  // vtable of the callable's base class
extern "C" char DAT_141b13700[];  // vtable of the callable
extern "C" void bnet_DeleteObject_233d0(void* callable);  // 1414233d0: destroys and frees it
extern "C" void DestroyObject_23ea0(void* callable);  // 141423ea0: only destroys it

extern "C" bnet::OwnedPointer* sub_141423450(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b136e0, DAT_141b13700, bnet_DeleteObject_233d0, DestroyObject_23ea0});
}
