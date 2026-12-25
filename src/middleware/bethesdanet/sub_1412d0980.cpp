// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<void_t, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ae18b8[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae18e0[];
extern "C" void bnet_DeleteObject_d06c0(void* callable);  // 1412d06c0: destroys and frees it
extern "C" void DestroyObject_d3a90(void* callable);  // 1412d3a90: destroys it

extern "C" bnet::OwnedPointer* sub_1412d0980(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae18b8, DAT_141ae18e0, bnet_DeleteObject_d06c0, DestroyObject_d3a90});
}
