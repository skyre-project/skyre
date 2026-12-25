// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141483150.
#include "bnet_functional.h"

extern "C" char DAT_141b21380[];  // vtable of the callable's base class
extern "C" char DAT_141b213a0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7dea0(void* callable);  // 14147dea0: destroys and frees it
extern "C" void DestroyObject_86bd0(void* callable);  // 141486bd0: only destroys it

extern "C" bnet::OwnedPointer* sub_14147e620(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21380, DAT_141b213a0, bnet_DeleteObject_7dea0, DestroyObject_86bd0});
}
