// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414831b0.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b21240[];  // vtable of the callable's base class
extern "C" char DAT_141b21260[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7dee0(void* callable);  // 14147dee0: destroys and frees it
extern "C" void DestroyObject_86be0(void* callable);  // 141486be0: only destroys it

extern "C" bnet::OwnedPointer* sub_14147e720(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21240, bnet_std_Functional_SecureSocket_OnEncryptedReceived_vftable, bnet_DeleteObject_7dee0, DestroyObject_86be0});
}
