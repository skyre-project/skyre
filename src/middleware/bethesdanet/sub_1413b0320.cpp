// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413b0a50.
#include "bnet_functional.h"

extern "C" char DAT_141b047f8[];  // vtable of the callable's base class
extern "C" char DAT_141b04818[];  // vtable of the callable
extern "C" void bnet_DeleteObject_b0260(void* callable);  // 1413b0260: destroys and frees it
extern "C" void DestroyObject_b0c60(void* callable);  // 1413b0c60: only destroys it

extern "C" bnet::OwnedPointer* sub_1413b0320(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b047f8, DAT_141b04818, bnet_DeleteObject_b0260, DestroyObject_b0c60});
}
