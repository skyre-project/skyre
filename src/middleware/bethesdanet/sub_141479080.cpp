// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (constructor: its message names bnet_std::Functional)
// Makes a functional from a lambda that captured two words. The callable is built in the caller's buffer if it fits.
#include "bnet_callable.h"

struct Lambda {
    void* captured[2];
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" const char DAT_141b1f6e8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_78f20(void* self);  // 141478f20: deletes a callable on the heap
extern "C" void DestroyObject_7b740(void* self);  // 14147b740: destroys a callable in a buffer

extern "C" bnet::OwnedPointer* sub_141479080(bnet::OwnedPointer* self, const Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_78f20, DestroyObject_7b740, [lambda](Callable* callable) {
        callable->vtbl = DAT_141b1f6e8;
        callable->lambda = *lambda;
    });
}
