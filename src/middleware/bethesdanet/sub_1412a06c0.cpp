// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a pointer and an object with a move constructor, in the caller's buffer or on
// the heap. Takes CallbackParams<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>&&.
#include "bnet_callable.h"

struct Captured {
    char bytes[0x40];
};
struct Lambda {
    void* target;                       // 00
    Captured captured;                  // 08
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x50, "Callable layout");

extern "C" char DAT_141ad62e0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad6308[];
extern "C" Captured* std_function_ctor_a11f0(Captured* self, Captured* other);  // 1412a11f0: move constructor
extern "C" void bnet_DeleteObject_a0640(void* callable);  // 1412a0640: destroys and frees it
extern "C" void DestroyObject_a30f0(void* callable);  // 1412a30f0: destroys it

extern "C" bnet::OwnedPointer* sub_1412a06c0(bnet::OwnedPointer* self, Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_a0640, DestroyObject_a30f0, [lambda](Callable* callable) {
        callable->vtbl = DAT_141ad62e0;
        callable->lambda.target = lambda->target;
        std_function_ctor_a11f0(&callable->lambda.captured, &lambda->captured);
        callable->vtbl = DAT_141ad6308;
    });
}
