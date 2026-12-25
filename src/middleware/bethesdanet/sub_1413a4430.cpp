// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Makes a functional of a callable that holds one pointer: in the caller's room if it is large enough, else on the heap.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {
struct Callable {
    const void* vtable;                 // 00
    void* captured;                     // 08
};
}

extern "C" const void* const DAT_141b02698[];  // the callable's vtable
extern "C" void* bnet_DeleteObject_a41b0(void* callable);  // 1413a41b0: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c10(void* callable);  // 1413a5c10: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a4430(bnet::OwnedPointer* self, void* const* captured, Callable* room, size_t roomSize) {
    Callable* callable = room;
    if (roomSize < sizeof(Callable)) {
        bnet::LogFunctorAllocation(sizeof(Callable));
        callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->deleter = (void (*)(void*))bnet_DeleteObject_a41b0;
    } else {
        self->deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c10;
    }
    self->object = callable;
    callable->captured = *captured;
    callable->vtable = DAT_141b02698;
    return self;
}
