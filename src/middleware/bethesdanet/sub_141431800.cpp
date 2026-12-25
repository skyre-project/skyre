// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141433020.
#include "bnet_functional.h"

extern "C" char DAT_141b15ce0[];  // vtable of the callable's base class
extern "C" char DAT_141b15d00[];  // vtable of the callable
extern "C" void bnet_DeleteObject_31290(void* callable);  // 141431290: destroys and frees it
extern "C" void DestroyObject_34920(void* callable);  // 141434920: only destroys it

extern "C" bnet::OwnedPointer* sub_141431800(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b15ce0, DAT_141b15d00, bnet_DeleteObject_31290, DestroyObject_34920});
}
