// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141465790.
#include "bnet_functional.h"

extern "C" char DAT_141b1dc48[];  // vtable of the callable's base class
extern "C" char DAT_141b1dc68[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5cd30(void* callable);  // 14145cd30: destroys and frees it
extern "C" void DestroyObject_6b6f0(void* callable);  // 14146b6f0: only destroys it

extern "C" bnet::OwnedPointer* sub_14145d600(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1dc48, DAT_141b1dc68, bnet_DeleteObject_5cd30, DestroyObject_6b6f0});
}
