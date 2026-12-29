// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured two words, in the caller's buffer or on the heap.
#include "bnet_callable.h"
#include "global_names.h"

struct Lambda {
    void* captured[2];  // 00
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" char DAT_141af0168[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141af0190[];
extern "C" void bnet_DeleteObject_320b0(void* callable);  // 1413320b0: destroys and frees it
extern "C" void DestroyObject_3b7e0(void* callable);  // 14133b7e0: destroys it

extern "C" bnet::OwnedPointer* sub_141332df0(bnet::OwnedPointer* self, const Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_320b0, DestroyObject_3b7e0, [lambda](Callable* callable) {
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_72;
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_73;
        callable->lambda = *lambda;
    });
}
