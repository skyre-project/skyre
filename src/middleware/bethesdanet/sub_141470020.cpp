// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414708b0.
#include "bnet_functional.h"

extern "C" char DAT_141b1e178[];  // vtable of the callable's base class
extern "C" char DAT_141b1e198[];  // vtable of the callable
extern "C" void bnet_DeleteObject_6fee0(void* callable);  // 14146fee0: destroys and frees it
extern "C" void DestroyObject_71050(void* callable);  // 141471050: only destroys it

extern "C" bnet::OwnedPointer* sub_141470020(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1e178, DAT_141b1e198, bnet_DeleteObject_6fee0, DestroyObject_71050});
}
