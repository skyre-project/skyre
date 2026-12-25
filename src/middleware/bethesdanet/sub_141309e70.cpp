// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures nothing, in the caller's buffer or on the heap. The class has no RTTI.
#include "bnet_callable.h"

extern "C" char DAT_141ae89f0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_09df0(void* callable);  // 141309df0: destroys and frees it
extern "C" void DestroyObject_0ae60(void* callable);  // 14130ae60: destroys it

extern "C" bnet::OwnedPointer* sub_141309e70(bnet::OwnedPointer* self, const void* /*lambda*/, bnet::EmptyCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, {DAT_141ae89f0, bnet_DeleteObject_09df0, DestroyObject_0ae60});
}
