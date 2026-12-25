// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional around a pointer, in the caller's buffer or on the heap.
#include "bnet_functional.h"

extern "C" char DAT_141b21100[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b21120[];
extern "C" void bnet_DeleteObject_7df20(void* callable);  // 14147df20: destroys and frees it
extern "C" void DestroyObject_86bf0(void* callable);  // 141486bf0: destroys it

extern "C" bnet::OwnedPointer* sub_14147e820(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b21100, DAT_141b21120, bnet_DeleteObject_7df20, DestroyObject_86bf0});
}
