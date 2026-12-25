// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413b5830.
#include "bnet_functional.h"

extern "C" char DAT_141b05638[];  // vtable of the callable's base class
extern "C" char DAT_141b05658[];  // vtable of the callable
extern "C" void bnet_DeleteObject_b4ec0(void* callable);  // 1413b4ec0: destroys and frees it
extern "C" void DestroyObject_b5de0(void* callable);  // 1413b5de0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413b5000(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b05638, DAT_141b05658, bnet_DeleteObject_b4ec0, DestroyObject_b5de0});
}
