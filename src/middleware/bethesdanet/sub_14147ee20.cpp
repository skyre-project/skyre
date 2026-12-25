// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141483450.
#include "bnet_functional.h"

extern "C" char DAT_141b21340[];  // vtable of the callable's base class
extern "C" char DAT_141b21360[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7e0a0(void* callable);  // 14147e0a0: destroys and frees it
extern "C" void DestroyObject_86c50(void* callable);  // 141486c50: only destroys it

extern "C" bnet::OwnedPointer* sub_14147ee20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21340, DAT_141b21360, bnet_DeleteObject_7e0a0, DestroyObject_86c50});
}
