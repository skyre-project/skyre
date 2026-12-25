// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor: GUESS from use)
// Builds a functional around a pointer, in the caller's buffer or on the heap. Calling it runs sub_141432f60.
#include "bnet_functional.h"

extern "C" char DAT_141b15de0[];  // vtable of the callable's base class
extern "C" char DAT_141b15e00[];  // vtable of the callable
extern "C" void bnet_DeleteObject_31210(void* callable);  // 141431210: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_34900(void* callable);  // 141434900: only destroys it

extern "C" bnet::OwnedPointer* sub_141431600(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b15de0, DAT_141b15e00, bnet_DeleteObject_31210, bnet_std_detail_FunctionImpl_DestroyInBuffer_34900});
}
