// name: bnet::SharedOperation::SharedOperation  // src: GUESS (confidence: low) (the vtables and the counter of bnet_shared_operation.h)
// Constructor: shares the session and the callback. Both are passed by value and released here.
#include "bnet_shared_operation.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"

struct Operation {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
    msvc::SharedPointer callback;       // 18
};
static_assert(sizeof(Operation) == 0x28, "Operation layout");

static __forceinline void Destroy(msvc::SharedPointer* argument) {
    if (argument->count)
        argument->count->Release();
}

extern "C" Operation* sub_141303c30(Operation* self, msvc::SharedPointer* session, msvc::SharedPointer* callback) {
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
    bnet::CopyShared(&self->session, session);
    bnet::CopyShared(&self->callback, callback);
    Destroy(session);
    Destroy(callback);
    return self;
}
