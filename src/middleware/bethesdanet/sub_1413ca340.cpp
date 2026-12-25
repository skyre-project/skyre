// name: bnet_std::Functional::Functional_1413ca340  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Makes a function object from a pointer: it goes into the caller's buffer if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" const char DAT_141b098a8[];  // vtable of the callable's base class
extern "C" const char DAT_141b098c8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_ca280(void* callable);  // 1413ca280: destroys and frees it
extern "C" void DestroyObject_caa40(void* callable);  // 1413caa40: only destroys it

struct Callable {
    const void* vtbl;
    void* target;

    __forceinline void Construct(void* pointer) {
        vtbl = DAT_141b098a8;
        target = pointer;
        vtbl = DAT_141b098c8;
    }
};

extern "C" bnet::OwnedPointer* sub_1413ca340(bnet::OwnedPointer* self, void* const* target, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        buffer->Construct(*target);
        self->deleter = DestroyObject_caa40;
    } else {
        bnet::LogFunctorAllocation(sizeof(Callable));
        Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->object = callable;
        callable->Construct(*target);
        self->deleter = bnet_DeleteObject_ca280;
    }
    return self;
}
