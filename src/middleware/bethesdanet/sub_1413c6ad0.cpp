// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413c71f0.
#include "bnet_functional.h"

extern "C" char DAT_141b08e80[];  // vtable of the callable's base class
extern "C" char DAT_141b08ea0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c6a10(void* callable);  // 1413c6a10: destroys and frees it
extern "C" void DestroyObject_c7360(void* callable);  // 1413c7360: only destroys it

extern "C" bnet::OwnedPointer* sub_1413c6ad0(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b08e80, DAT_141b08ea0, bnet_DeleteObject_c6a10, DestroyObject_c7360});
}
