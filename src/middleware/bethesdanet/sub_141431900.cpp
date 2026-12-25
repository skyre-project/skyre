// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141433080.
#include "bnet_functional.h"

extern "C" char DAT_141b15da0[];  // vtable of the callable's base class
extern "C" char DAT_141b15dc0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_312d0(void* callable);  // 1414312d0: destroys and frees it
extern "C" void bnet_DestroyObject_34930(void* callable);  // 141434930: only destroys it

extern "C" bnet::OwnedPointer* sub_141431900(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b15da0, DAT_141b15dc0, bnet_DeleteObject_312d0, bnet_DestroyObject_34930});
}
