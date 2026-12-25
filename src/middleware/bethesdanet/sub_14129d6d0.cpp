// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<UniquePtr<Mods::SearchCuratedListsResponse>, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ad57c0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad57e8[];
extern "C" void bnet_DeleteObject_9d610(void* callable);  // 14129d610: destroys and frees it
extern "C" void DestroyObject_9f250(void* callable);  // 14129f250: destroys it

extern "C" bnet::OwnedPointer* sub_14129d6d0(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ad57c0, DAT_141ad57e8, bnet_DeleteObject_9d610, DestroyObject_9f250});
}
