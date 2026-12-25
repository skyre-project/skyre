// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413c7df0.
#include "bnet_functional.h"

extern "C" char DAT_141b09088[];  // vtable of the callable's base class
extern "C" char DAT_141b090a8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c7610(void* callable);  // 1413c7610: destroys and frees it
extern "C" void DestroyObject_c7f60(void* callable);  // 1413c7f60: only destroys it

extern "C" bnet::OwnedPointer* sub_1413c76d0(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b09088, DAT_141b090a8, bnet_DeleteObject_c7610, DestroyObject_c7f60});
}
