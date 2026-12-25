// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413c9330.
#include "bnet_functional.h"

extern "C" char DAT_141b09498[];  // vtable of the callable's base class
extern "C" char DAT_141b094b8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c8c60(void* callable);  // 1413c8c60: destroys and frees it
extern "C" void DestroyObject_c94a0(void* callable);  // 1413c94a0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413c8d20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b09498, DAT_141b094b8, bnet_DeleteObject_c8c60, DestroyObject_c94a0});
}
