// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional around a callable that consists of a request and another functional, in the caller's buffer or on the
// heap. The inner functional moves out of the source.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct BoundRequest {
    char request[0x28];                 // 00
    bnet::OwnedPointer callback;        // 28
};

struct Callable {
    const void* vtbl;                   // 00
    BoundRequest target;                // 08
};
static_assert(sizeof(Callable) == 0x40, "Callable size");

extern "C" char DAT_141b053b0[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b053c8[];
extern "C" void bnet_Operation_Operation_Copy(void* request, const void* other);  // 14130c790: the request's copy constructor
extern "C" void bnet_DeleteObject_b2fa0(void* callable);  // 1413b2fa0: destroys and frees a callable
extern "C" void bnet_DestroyObject_b46c0(void* callable);  // 1413b46c0: destroys it

static __forceinline void Construct(Callable* callable, BoundRequest* source) {
    callable->vtbl = DAT_141b053b0;
    bnet_Operation_Operation_Copy(callable->target.request, source->request);
    callable->target.callback = source->callback;
    source->callback.object = nullptr;
    source->callback.deleter = nullptr;
    callable->vtbl = DAT_141b053c8;
}

extern "C" bnet::OwnedPointer* sub_1413b3060(bnet::OwnedPointer* self, BoundRequest* target, Callable* buffer, size_t room) {
    if (room >= sizeof(Callable)) {
        Construct(buffer, target);
        *self = {buffer, bnet_DestroyObject_b46c0};
    } else {
        bnet::LogFunctorAllocation(sizeof(Callable));
        Callable* callable = (Callable*)g_bnet_ModDetails_dtor_pItem(sizeof(Callable));
        Construct(callable, target);
        *self = {callable, bnet_DeleteObject_b2fa0};
    }
    return self;
}
