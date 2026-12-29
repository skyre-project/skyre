// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional around a pointer, in the caller's buffer or on the heap.
#include "bnet_functional.h"
#include "global_names.h"

extern "C" char DAT_141b00b58[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00b78[];
extern "C" void bnet_DeleteObject_8bcd0(void* callable);  // 14138bcd0: destroys and frees it
extern "C" void DestroyObject_98760(void* callable);  // 141398760: destroys it

extern "C" bnet::OwnedPointer* sub_14138c760(bnet::OwnedPointer* self, void** target, bnet::PointerCallable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, *target, buffer, room, {DAT_141b00b58, bnet_std_Functional_SubscribeSent_vftable, bnet_DeleteObject_8bcd0, DestroyObject_98760});
}
