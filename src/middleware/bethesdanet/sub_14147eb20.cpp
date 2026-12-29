// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141483330.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b21140[];  // vtable of the callable's base class
extern "C" char DAT_141b21160[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7dfe0(void* callable);  // 14147dfe0: destroys and frees it
extern "C" void DestroyObject_86c20(void* callable);  // 141486c20: only destroys it

extern "C" bnet::OwnedPointer* sub_14147eb20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21140, bnet_std_Functional_SecureSocket_OnTokenReceived_vftable, bnet_DeleteObject_7dfe0, DestroyObject_86c20});
}
