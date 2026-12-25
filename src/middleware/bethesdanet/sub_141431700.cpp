// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141432fc0.
#include "bnet_functional.h"

extern "C" char DAT_141b15d60[];  // vtable of the callable's base class
extern "C" char DAT_141b15d80[];  // vtable of the callable
extern "C" void bnet_DeleteObject_31250(void* callable);  // 141431250: destroys and frees it
extern "C" void DestroyObject_34910(void* callable);  // 141434910: only destroys it

extern "C" bnet::OwnedPointer* sub_141431700(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b15d60, DAT_141b15d80, bnet_DeleteObject_31250, DestroyObject_34910});
}
