// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional around a pointer, in the caller's buffer or on the heap.
#include "bnet_functional.h"

extern "C" char DAT_141b1d8c0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b1d8e0[];
extern "C" void bnet_DeleteObject_5cd70(void* callable);  // 14145cd70: destroys and frees it
extern "C" void DestroyObject_6b700(void* callable);  // 14146b700: destroys it

extern "C" bnet::OwnedPointer* sub_14145d700(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b1d8c0, DAT_141b1d8e0, bnet_DeleteObject_5cd70, DestroyObject_6b700});
}
