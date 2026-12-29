// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b00b98[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00bb8[];
extern "C" void bnet_DeleteObject_8bd50(void* callable);  // 14138bd50: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_98780(void* callable);  // 141398780: destroys it

extern "C" bnet::OwnedPointer* sub_14138c990(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b00b98, bnet_std_Functional_UnsubscribeSent_vftable, bnet_DeleteObject_8bd50, bnet_std_detail_FunctionImpl_DestroyInBuffer_98780});
}
