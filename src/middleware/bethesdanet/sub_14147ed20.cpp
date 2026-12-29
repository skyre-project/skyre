// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_1414833f0.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b21180[];  // vtable of the callable's base class
extern "C" char DAT_141b211a0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_7e060(void* callable);  // 14147e060: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_86c40(void* callable);  // 141486c40: only destroys it

extern "C" bnet::OwnedPointer* sub_14147ed20(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21180, bnet_std_Functional_SecureSocket_OnHandshakeStep_vftable, bnet_DeleteObject_7e060, bnet_std_detail_FunctionImpl_DestroyInBuffer_86c40});
}
