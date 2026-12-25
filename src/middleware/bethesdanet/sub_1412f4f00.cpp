// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured an object of 0x6D8 bytes, in the caller's buffer or on the heap.
#include "bnet_callable.h"

struct Captured {
    char bytes[0x6D8];
};
struct Callable {
    const void* vtbl;                   // 00
    Captured captured;                  // 08
};
static_assert(sizeof(Callable) == 0x6E0, "Callable layout");

extern "C" char DAT_141ae5518[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae5538[];
extern "C" Captured* bnet_EventCallback_EventCallback_Move(Captured* self, Captured* other);  // 1412f51b0: move constructor
extern "C" void bnet_DeleteObject_f4ec0(void* callable);  // 1412f4ec0: destroys and frees it
extern "C" void DestroyObject_f75c0(void* callable);  // 1412f75c0: destroys it

extern "C" bnet::OwnedPointer* sub_1412f4f00(bnet::OwnedPointer* self, Captured* captured, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_f4ec0, DestroyObject_f75c0, [captured](Callable* callable) {
        callable->vtbl = DAT_141ae5518;
        bnet_EventCallback_EventCallback_Move(&callable->captured, captured);
        callable->vtbl = DAT_141ae5538;
    });
}
