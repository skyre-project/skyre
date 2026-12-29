// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141483090.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b21200[];  // vtable of the callable's base class
extern "C" char DAT_141b21220[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7de20(void* callable);  // 14147de20: destroys and frees it
extern "C" void DestroyObject_86bb0(void* callable);  // 141486bb0: only destroys it

extern "C" bnet::OwnedPointer* sub_14147e420(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21200, bnet_std_Functional_SecureSocket_OnPieceSent_vftable, bnet_DeleteObject_7de20, DestroyObject_86bb0});
}
