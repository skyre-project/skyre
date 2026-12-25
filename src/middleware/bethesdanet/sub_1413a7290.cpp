// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413a9ef0.
#include "bnet_functional.h"

extern "C" char DAT_141b036d0[];  // vtable of the callable's base class
extern "C" char DAT_141b036f0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_a6c90(void* callable);  // 1413a6c90: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abec0(void* callable);  // 1413abec0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a7290(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b036d0, DAT_141b036f0, bnet_DeleteObject_a6c90, bnet_std_detail_FunctionImpl_DestroyInBuffer_abec0});
}
