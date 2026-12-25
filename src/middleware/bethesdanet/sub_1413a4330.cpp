// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1413a50d0.
#include "bnet_functional.h"

extern "C" char DAT_141b026b8[];  // vtable of the callable's base class
extern "C" char DAT_141b026d8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_a4170(void* callable);  // 1413a4170: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c00(void* callable);  // 1413a5c00: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a4330(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b026b8, DAT_141b026d8, bnet_DeleteObject_a4170, bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c00});
}
