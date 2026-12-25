// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured two words, in the caller's buffer or on the heap.
#include "bnet_callable.h"

struct Lambda {
    void* captured[2];  // 00
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" char DAT_141ae9258[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae9278[];
extern "C" void bnet_DeleteObject_0b760(void* callable);  // 14130b760: destroys and frees it
extern "C" void DestroyObject_0f0f0(void* callable);  // 14130f0f0: destroys it

extern "C" bnet::OwnedPointer* sub_14130b8e0(bnet::OwnedPointer* self, const Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_0b760, DestroyObject_0f0f0, [lambda](Callable* callable) {
        callable->vtbl = DAT_141ae9258;
        callable->vtbl = DAT_141ae9278;
        callable->lambda = *lambda;
    });
}
