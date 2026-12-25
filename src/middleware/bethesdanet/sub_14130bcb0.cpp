// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141ae9358[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae9378[];
extern "C" void bnet_DeleteObject_0b820(void* callable);  // 14130b820: destroys and frees it
extern "C" void DestroyObject_0f120(void* callable);  // 14130f120: destroys it

extern "C" bnet::OwnedPointer* sub_14130bcb0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae9358, DAT_141ae9378, bnet_DeleteObject_0b820, DestroyObject_0f120});
}
