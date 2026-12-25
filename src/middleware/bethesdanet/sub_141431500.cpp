// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141432f00.
#include "bnet_functional.h"

extern "C" char DAT_141b15e20[];  // vtable of the callable's base class
extern "C" char DAT_141b15e40[];  // vtable of the callable
extern "C" void bnet_DeleteObject_311d0(void* callable);  // 1414311d0: destroys and frees it
extern "C" void DestroyObject_348f0(void* callable);  // 1414348f0: only destroys it

extern "C" bnet::OwnedPointer* sub_141431500(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b15e20, DAT_141b15e40, bnet_DeleteObject_311d0, DestroyObject_348f0});
}
