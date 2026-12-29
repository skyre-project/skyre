// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captured a pointer and an object with a move constructor, in the caller's buffer or on
// the heap. Takes CallbackParams<UniquePtr<Wallet::PurchasePreviewResult>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"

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

extern "C" char DAT_141ad6330[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ad6358[];
extern "C" Captured* std_function_ctor_a1170(Captured* self, Captured* other);  // 1412a1170: move constructor
extern "C" void bnet_DeleteObject_a0680(void* callable);  // 1412a0680: destroys and frees it
extern "C" void DestroyObject_a3100(void* callable);  // 1412a3100: destroys it

extern "C" bnet::OwnedPointer* sub_1412a07e0(bnet::OwnedPointer* self, Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_a0680, DestroyObject_a3100, [lambda](Callable* callable) {
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_18;
        callable->lambda.target = lambda->target;
        std_function_ctor_a1170(&callable->lambda.captured, &lambda->captured);
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_19;
    });
}
