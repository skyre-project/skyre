// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b03650[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b03670[];
extern "C" void bnet_DeleteObject_a6b90(void* callable);  // 1413a6b90: destroys and frees it
extern "C" void DestroyObject_abe80(void* callable);  // 1413abe80: destroys it

extern "C" bnet::OwnedPointer* sub_1413a6ed0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b03650, DAT_141b03670, bnet_DeleteObject_a6b90, DestroyObject_abe80});
}
