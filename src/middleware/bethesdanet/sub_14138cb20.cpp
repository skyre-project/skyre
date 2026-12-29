// name: bnet::CreateSharedOperation  // src: GUESS (confidence: low) (allocates an object of the class with the instance counter DAT_1433513f0)
// Makes an empty operation that belongs to no session yet.
#include "bnet_shared_operation.h"
#include "global_names.h"  // global names

struct Operation : bnet::SharedOperation {
    void* unk28[2];  // 28
};
static_assert(sizeof(Operation) == 0x38, "Operation layout");

extern "C" Operation* sub_14138cb20() {
    Operation* self = (Operation*)g_bnet_ModDetails_dtor_pItem(sizeof(Operation));
    *self = {};
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
    self->session.object = nullptr;
    self->session.count = nullptr;
    self->callback.object = nullptr;
    self->callback.deleter = nullptr;
    return self;
}
