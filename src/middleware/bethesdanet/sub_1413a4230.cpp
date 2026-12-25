// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413a5070.
#include "bnet_functional.h"

extern "C" char DAT_141b02638[];  // vtable of the callable's base class
extern "C" char DAT_141b02658[];  // vtable of the callable
extern "C" void bnet_DeleteObject_a4130(void* callable);  // 1413a4130: destroys and frees it
extern "C" void DestroyObject_a5bf0(void* callable);  // 1413a5bf0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a4230(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b02638, DAT_141b02658, bnet_DeleteObject_a4130, DestroyObject_a5bf0});
}
