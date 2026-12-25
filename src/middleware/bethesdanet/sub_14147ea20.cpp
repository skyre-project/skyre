// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414832d0.
#include "bnet_functional.h"

extern "C" char DAT_141b212c0[];  // vtable of the callable's base class
extern "C" char DAT_141b212e0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7dfa0(void* callable);  // 14147dfa0: destroys and frees it
extern "C" void DestroyObject_86c10(void* callable);  // 141486c10: only destroys it

extern "C" bnet::OwnedPointer* sub_14147ea20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b212c0, DAT_141b212e0, bnet_DeleteObject_7dfa0, DestroyObject_86c10});
}
