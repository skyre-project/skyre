// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413b76f0.
#include "bnet_functional.h"

extern "C" char DAT_141b05ad8[];  // vtable of the callable's base class
extern "C" char DAT_141b05af8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_b7010(void* callable);  // 1413b7010: destroys and frees it
extern "C" void DestroyObject_b7860(void* callable);  // 1413b7860: only destroys it

extern "C" bnet::OwnedPointer* sub_1413b70d0(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b05ad8, DAT_141b05af8, bnet_DeleteObject_b7010, DestroyObject_b7860});
}
