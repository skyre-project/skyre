// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b00bd8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00bf8[];
extern "C" void bnet_DeleteObject_8bc50(void* callable);  // 14138bc50: destroys and frees it
extern "C" void DestroyObject_98740(void* callable);  // 141398740: destroys it

extern "C" bnet::OwnedPointer* sub_14138c560(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b00bd8, bnet_std_Functional_OnResumed_vftable, bnet_DeleteObject_8bc50, DestroyObject_98740});
}
