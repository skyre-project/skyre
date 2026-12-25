// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413c65f0.
#include "bnet_functional.h"

extern "C" char DAT_141b08c78[];  // vtable of the callable's base class
extern "C" char DAT_141b08c98[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c5ea0(void* callable);  // 1413c5ea0: destroys and frees it
extern "C" void DestroyObject_c6760(void* callable);  // 1413c6760: only destroys it

extern "C" bnet::OwnedPointer* sub_1413c5f60(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b08c78, DAT_141b08c98, bnet_DeleteObject_c5ea0, DestroyObject_c6760});
}
