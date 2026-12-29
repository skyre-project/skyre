// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141465910.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b1d980[];  // vtable of the callable's base class
extern "C" char DAT_141b1d9a0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5ce30(void* callable);  // 14145ce30: destroys and frees it
extern "C" void DestroyObject_6b730(void* callable);  // 14146b730: only destroys it

extern "C" bnet::OwnedPointer* sub_14145da00(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1d980, bnet_std_Functional_WebSocket_OnFrameSent_vftable, bnet_DeleteObject_5ce30, DestroyObject_6b730});
}
