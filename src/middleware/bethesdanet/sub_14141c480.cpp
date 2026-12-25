// name: bnet_std::Functional::Functional_14141c480  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Makes a function object from a pointer and another function object, which it takes over: it goes into the caller's buffer
// if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" const char DAT_141b13088[];  // vtable of the callable's base class
extern "C" const char DAT_141b130a8[];  // vtable of the callable
extern "C" void bnet_DeleteObject_1c440(void* callable);  // 14141c440: destroys and frees it
extern "C" void DestroyObject_1fa90(void* callable);  // 14141fa90: only destroys it

struct Captures {
    void* target;
    bnet::OwnedPointer next;
};

struct Callable {
    const void* vtbl;                   // 00
    Captures captures;                  // 08

    __forceinline void Construct(Captures* source) {
        vtbl = DAT_141b13088;
        captures = *source;
        source->next = {nullptr, nullptr};
        vtbl = DAT_141b130a8;
    }
};
static_assert(sizeof(Callable) == 0x20, "callable layout");

extern "C" bnet::OwnedPointer* sub_14141c480(bnet::OwnedPointer* self, Captures* captures, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        buffer->Construct(captures);
        self->deleter = DestroyObject_1fa90;
    } else {
        bnet::LogFunctorAllocation(sizeof(Callable));
        Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->object = callable;
        callable->Construct(captures);
        self->deleter = bnet_DeleteObject_1c440;
    }
    return self;
}
