// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Makes a function object from a callable without data: it goes into the caller's buffer if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" const char DAT_141b15d40[];  // the callable's vtable
extern "C" void bnet_DeleteObject_31310(void* callable);  // 141431310: destroys and frees it
extern "C" void bnet_DestroyObject_34940(void* callable);  // 141434940: only destroys it

struct Callable {
    const void* vtbl;
    char unk08[8];
};

extern "C" bnet::OwnedPointer* sub_141431a00(bnet::OwnedPointer* self, const void* /*source*/, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        self->deleter = bnet_DestroyObject_34940;
        buffer->vtbl = DAT_141b15d40;
    } else {
        bnet::LogFunctorAllocation(sizeof(Callable));
        Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->object = callable;
        callable->vtbl = DAT_141b15d40;
        self->deleter = bnet_DeleteObject_31310;
    }
    return self;
}
