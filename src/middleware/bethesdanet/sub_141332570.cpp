// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured a pointer and an object with a move constructor, in the caller's buffer or on
// the heap. Takes CallbackParams<UniquePtr<Mods::ListContentResponse>, HttpResponseInfo>&&.
#include "bnet_callable.h"
#include "global_names.h"  // global names

struct Captured {
    char bytes[0x8];
};
struct Lambda {
    void* target;                       // 00
    Captured captured;                  // 08
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x18, "Callable layout");

extern "C" char DAT_141aeff38[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141aeff60[];
extern "C" Captured* BSFixedString_ctor_b1090(Captured* self, Captured* other);  // 140eb1090: move constructor
extern "C" void bnet_DeleteObject_31eb0(void* callable);  // 141331eb0: destroys and frees it
extern "C" void DestroyObject_3b760(void* callable);  // 14133b760: destroys it

extern "C" bnet::OwnedPointer* sub_141332570(bnet::OwnedPointer* self, Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_31eb0, DestroyObject_3b760, [lambda](Callable* callable) {
        callable->vtbl = bnet_ICopyableCallable_lambda_2c0586bafc78585bda7c70f1ee53129f_vftable;
        callable->lambda.target = lambda->target;
        BSFixedString_ctor_b1090(&callable->lambda.captured, &lambda->captured);
        callable->vtbl = bnet_CopyableCallable_lambda_2c0586bafc78585bda7c70f1ee53129f_vftable;
    });
}
