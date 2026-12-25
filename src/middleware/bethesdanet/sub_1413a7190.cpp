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

extern "C" const void* const DAT_141b036b0[];  // the callable's vtable
extern "C" void* bnet_DeleteObject_a6c50(void* callable);  // 1413a6c50: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abeb0(void* callable);  // 1413abeb0: only destroys it

extern "C" bnet::OwnedPointer* sub_1413a7190(bnet::OwnedPointer* self, void* const* captured, Callable* room, size_t roomSize) {
    Callable* callable = room;
    if (roomSize < sizeof(Callable)) {
        bnet::LogFunctorAllocation(sizeof(Callable));
        callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        self->deleter = (void (*)(void*))bnet_DeleteObject_a6c50;
    } else {
        self->deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_abeb0;
    }
    self->object = callable;
    callable->captured = *captured;
    callable->vtable = DAT_141b036b0;
    return self;
}
