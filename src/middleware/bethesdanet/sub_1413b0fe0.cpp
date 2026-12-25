// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413b1570.
#include "bnet_functional.h"

extern "C" char DAT_141b04a00[];  // vtable of the callable's base class
extern "C" char DAT_141b04a20[];  // vtable of the callable
extern "C" void bnet_DeleteObject_b0f20(void* callable);  // 1413b0f20: destroys and frees it
extern "C" void DestroyObject_b16e0(void* callable);  // 1413b16e0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413b0fe0(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b04a00, DAT_141b04a20, bnet_DeleteObject_b0f20, DestroyObject_b16e0});
}
