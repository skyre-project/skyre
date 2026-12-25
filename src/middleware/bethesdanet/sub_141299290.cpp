// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::ReleaseNote>, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ad4a10[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad4a38[];
extern "C" void bnet_DeleteObject_99150(void* callable);  // 141299150: destroys and frees it
extern "C" void DestroyObject_9b300(void* callable);  // 14129b300: destroys it

extern "C" bnet::OwnedPointer* sub_141299290(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ad4a10, DAT_141ad4a38, bnet_DeleteObject_99150, DestroyObject_9b300});
}
