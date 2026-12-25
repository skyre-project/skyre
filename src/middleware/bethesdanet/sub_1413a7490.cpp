// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413a9fb0.
#include "bnet_functional.h"

extern "C" char DAT_141b035d0[];  // vtable of the callable's base class
extern "C" char DAT_141b035f0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_a6d10(void* callable);  // 1413a6d10: destroys and frees it
extern "C" void DestroyObject_abee0(void* callable);  // 1413abee0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a7490(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b035d0, DAT_141b035f0, bnet_DeleteObject_a6d10, DestroyObject_abee0});
}
