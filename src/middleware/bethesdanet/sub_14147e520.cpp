// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (constructor: its message names bnet_std::Functional)
// Makes a functional from a lambda that captured two words. The callable is built in the caller's buffer if it fits.
#include "bnet_callable.h"
#include "global_names.h"

struct Lambda {
    void* captured[2];
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" const char DAT_141b212a0[];  // the callable's vtable
extern "C" void bnet_DeleteObject_7de60(void* self);  // 14147de60: deletes a callable on the heap
extern "C" void DestroyObject_86bc0(void* self);  // 141486bc0: destroys a callable in a buffer

extern "C" bnet::OwnedPointer* sub_14147e520(bnet::OwnedPointer* self, const Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_7de60, DestroyObject_86bc0, [lambda](Callable* callable) {
        callable->vtbl = bnet_std_Functional_SecureSocket_OnConnected_vftable;
        callable->lambda = *lambda;
    });
}
