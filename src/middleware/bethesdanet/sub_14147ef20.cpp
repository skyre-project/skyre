// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414834b0.
#include "bnet_functional.h"

extern "C" char DAT_141b21300[];  // vtable of the callable's base class
extern "C" char DAT_141b21320[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7e0e0(void* callable);  // 14147e0e0: destroys and frees it
extern "C" void DestroyObject_86c60(void* callable);  // 141486c60: only destroys it

extern "C" bnet::OwnedPointer* sub_14147ef20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21300, DAT_141b21320, bnet_DeleteObject_7e0e0, DestroyObject_86c60});
}
