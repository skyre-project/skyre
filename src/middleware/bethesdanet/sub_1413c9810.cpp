// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Makes a functional of a callable that is one pointer: it goes into the caller's buffer if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

struct Callable {
    const void* vtable;                 // 00
    void* target;                       // 08
};

}  // namespace

extern "C" const void* const DAT_141b096a0[];  // vtable of the base class
extern "C" const void* const DAT_141b096c0[];  // vtable of the callable
extern "C" void bnet_DeleteObject_c9750(void* functor);  // 1413c9750: destroys and frees it
extern "C" void DestroyObject_ca060(void* functor);  // 1413ca060: only destroys it

static __forceinline void Construct(Callable* callable, void* target) {
    callable->vtable = DAT_141b096a0;
    callable->target = target;
    callable->vtable = DAT_141b096c0;
}

extern "C" bnet::OwnedPointer* sub_1413c9810(bnet::OwnedPointer* self, void* const* target, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        Construct(buffer, *target);
        self->deleter = DestroyObject_ca060;
        return self;
    }
    bnet::LogFunctorAllocation(sizeof(Callable));
    Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
    self->object = callable;
    Construct(callable, *target);
    self->deleter = bnet_DeleteObject_c9750;
    return self;
}
