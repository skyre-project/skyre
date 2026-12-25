// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141afe2b0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141afe2d0[];
extern "C" void bnet_DeleteObject_86080(void* callable);  // 141386080: destroys and frees it
extern "C" void DestroyObject_88500(void* callable);  // 141388500: destroys it

extern "C" bnet::OwnedPointer* sub_141386340(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141afe2b0, DAT_141afe2d0, bnet_DeleteObject_86080, DestroyObject_88500});
}
