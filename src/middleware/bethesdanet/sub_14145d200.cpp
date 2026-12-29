// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141465610.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b1d940[];  // vtable of the callable's base class
extern "C" char DAT_141b1d960[];  // vtable of the callable
extern "C" void bnet_DeleteObject_5cc30(void* callable);  // 14145cc30: destroys and frees it
extern "C" void DestroyObject_6b6b0(void* callable);  // 14146b6b0: only destroys it

extern "C" bnet::OwnedPointer* sub_14145d200(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1d940, bnet_std_Functional_OnPongSent_vftable, bnet_DeleteObject_5cc30, DestroyObject_6b6b0});
}
