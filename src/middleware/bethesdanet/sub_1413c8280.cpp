// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413c88a0.
#include "bnet_functional.h"

extern "C" char DAT_141b09290[];  // vtable of the callable's base class
extern "C" char DAT_141b092b0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c81c0(void* callable);  // 1413c81c0: destroys and frees it
extern "C" void DestroyObject_c8a10(void* callable);  // 1413c8a10: only destroys it

extern "C" bnet::OwnedPointer* sub_1413c8280(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b09290, DAT_141b092b0, bnet_DeleteObject_c81c0, DestroyObject_c8a10});
}
