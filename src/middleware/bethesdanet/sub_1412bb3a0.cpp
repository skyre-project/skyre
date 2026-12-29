// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (from a lambda that captured a std::function)
// Creates a callable for a lambda: in the caller's buffer if there is room, else on the heap. The captured function moves into it.
#include "bnet_callable.h"
#include "std_function_ops.h"
#include "global_names.h"

struct Callable {
    const void* vtbl;                   // 00
    stdfn::Function captured;           // 08
};
static_assert(sizeof(Callable) == 0x48, "Callable layout");
extern "C" char DAT_141addc50[];  // vtables of the base class and of the callable
extern "C" char DAT_141addc78[];
extern "C" void bnet_DeleteObject_bae60(void* self);  // 1412bae60: destroys it and frees the block
extern "C" void DestroyObject_bd5a0(void* self);  // 1412bd5a0: destroys it in the buffer
extern "C" stdfn::Function* std_function_function_Move(stdfn::Function* self, stdfn::Function* other);  // 1412bbe10: move constructor

extern "C" bnet::OwnedPointer* sub_1412bb3a0(bnet::OwnedPointer* self, stdfn::Function* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_bae60, DestroyObject_bd5a0, [lambda](Callable* callable) {
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_Mods_Verified;
        std_function_function_Move(&callable->captured, lambda);
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_Mods_Verified_2;
    });
}
