// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141465a90.
#include "bnet_functional.h"

extern "C" char DAT_141b1dbc8[];  // vtable of the callable's base class
extern "C" char DAT_141b1dbe8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5cf30(void* callable);  // 14145cf30: destroys and frees it
extern "C" void DestroyObject_6b770(void* callable);  // 14146b770: only destroys it

extern "C" bnet::OwnedPointer* sub_14145de00(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1dbc8, DAT_141b1dbe8, bnet_DeleteObject_5cf30, DestroyObject_6b770});
}
