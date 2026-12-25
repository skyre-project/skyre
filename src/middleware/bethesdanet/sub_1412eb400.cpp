// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captures one pointer, in the caller's buffer or on the heap. Takes
// CallbackParams<std::shared_ptr<FileChunk>, HttpResponseInfo>&&.
#include "bnet_functional.h"

extern "C" char DAT_141ae4048[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae4070[];
extern "C" void bnet_DeleteObject_eb380(void* callable);  // 1412eb380: destroys and frees it
extern "C" void DestroyObject_ec6f0(void* callable);  // 1412ec6f0: destroys it

extern "C" bnet::OwnedPointer* sub_1412eb400(bnet::OwnedPointer* self, void** lambda, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *lambda, buffer, room, {DAT_141ae4048, DAT_141ae4070, bnet_DeleteObject_eb380, DestroyObject_ec6f0});
}
