// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// Makes a function object from a callable without data: it goes into the caller's buffer if there is room, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" const char DAT_141b03588[];  // the callable's vtable
extern "C" void bnet_DeleteObject_a6bd0(void* callable);  // 1413a6bd0: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abe90(void* callable);  // 1413abe90: only destroys it

struct Callable {
    const void* vtbl;
    char unk08[8];
};

extern "C" bnet::OwnedPointer* sub_1413a6fd0(bnet::OwnedPointer* self, const void* /*source*/, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        self->object = buffer;
        self->deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_abe90;
        buffer->vtbl = bnet_std_Functional_LogUserEvent_OnLoginSent_vftable;
    } else {
        bnet::LogFunctorAllocation(sizeof(Callable));
        Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->object = callable;
        callable->vtbl = bnet_std_Functional_LogUserEvent_OnLoginSent_vftable;
        self->deleter = bnet_DeleteObject_a6bd0;
    }
    return self;
}
