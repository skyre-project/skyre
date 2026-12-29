// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (from a lambda that captured one 4-byte value)
// Creates a callable for a lambda: in the caller's buffer if there is room, else on the heap.
#include "bnet_callable.h"
#include "global_names.h"

struct Callable {
    const void* vtbl;                   // 00
    int captured;                       // 08
    int pad0c;                          // 0c
};
static_assert(sizeof(Callable) == 0x10, "Callable layout");
extern "C" char DAT_141ad8b30[];  // vtable of the callable
extern "C" void bnet_DeleteObject_a92e0(void* self);  // 1412a92e0: destroys it and frees the block
extern "C" void DestroyObject_b11a0(void* self);  // 1412b11a0: destroys it in the buffer

extern "C" bnet::OwnedPointer* sub_1412a9c20(bnet::OwnedPointer* self, const int* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_a92e0, DestroyObject_b11a0, [lambda](Callable* callable) {
        callable->captured = *lambda;
        callable->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_36;
    });
}
