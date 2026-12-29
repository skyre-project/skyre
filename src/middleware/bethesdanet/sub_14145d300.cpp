// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141465670.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b1d9c0[];  // vtable of the callable's base class
extern "C" char DAT_141b1d9e0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5cc70(void* callable);  // 14145cc70: destroys and frees it
extern "C" void DestroyObject_6b6c0(void* callable);  // 14146b6c0: only destroys it

extern "C" bnet::OwnedPointer* sub_14145d300(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1d9c0, bnet_std_Functional_WebSocket_OnReceive_vftable, bnet_DeleteObject_5cc70, DestroyObject_6b6c0});
}
