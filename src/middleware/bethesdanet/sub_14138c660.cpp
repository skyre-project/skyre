// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_functional.h"

extern "C" char DAT_141b00b18[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00b38[];
extern "C" void bnet_DeleteObject_8bc90(void* callable);  // 14138bc90: destroys and frees it
extern "C" void DestroyObject_98750(void* callable);  // 141398750: destroys it

extern "C" bnet::OwnedPointer* sub_14138c660(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141b00b18, DAT_141b00b38, bnet_DeleteObject_8bc90, DestroyObject_98750});
}
