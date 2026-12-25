// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Makes a functional from two words and another functional, which it takes over: it goes into the caller's buffer if there is
// room, else on the heap.
#include "bnet_callable.h"

extern "C" const char DAT_141b12398[];  // vtable of the callable's base class
extern "C" const char DAT_141b123b8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_18ba0(void* callable);  // 141418ba0: destroys and frees it
extern "C" void DestroyObject_1b8a0(void* callable);  // 14141b8a0: only destroys it

struct Captures {
    void* words[2];                     // 00
    bnet::OwnedPointer next;            // 10
};
struct Callable {
    const void* vtbl;                   // 00
    Captures captures;                  // 08
};
static_assert(sizeof(Callable) == 0x28, "Callable layout");

extern "C" bnet::OwnedPointer* sub_141418cc0(bnet::OwnedPointer* self, Captures* captures, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_18ba0, DestroyObject_1b8a0, [captures](Callable* callable) {
        callable->vtbl = DAT_141b12398;
        callable->captures = *captures;
        captures->next = {nullptr, nullptr};
        callable->vtbl = DAT_141b123b8;
    });
}
