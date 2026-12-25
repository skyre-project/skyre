// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (from a lambda that captured an object and a shared pointer)
// Creates a callable for a lambda: in the caller's buffer if there is room, else on the heap. The shared pointer moves into it.
#include "bnet_callable.h"

struct Lambda {
    void* target;                       // 00
    msvc::SharedPointer captured;       // 08
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x20, "Callable layout");
extern "C" char DAT_141afe270[];  // vtables of the base class and of the callable
extern "C" char DAT_141afe290[];
extern "C" void bnet_DeleteObject_86040(void* self);  // 141386040: destroys it and frees the block
extern "C" void DestroyObject_884f0(void* self);  // 1413884f0: destroys it in the buffer

extern "C" bnet::OwnedPointer* sub_141386200(bnet::OwnedPointer* self, Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_86040, DestroyObject_884f0, [lambda](Callable* callable) {
        callable->vtbl = DAT_141afe270;
        callable->lambda = *lambda;
        lambda->captured.object = nullptr;
        lambda->captured.count = nullptr;
        callable->vtbl = DAT_141afe290;
    });
}
