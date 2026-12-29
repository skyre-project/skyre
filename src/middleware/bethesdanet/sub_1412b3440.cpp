// name: bnet::AsyncOperationProxy::AsyncOperationProxy  // src: GUESS (confidence: high) (move constructor of the class that RTTI names in its vtable)
// Takes over an operation: `other` has none afterwards.
#include "bs_bnet_operation.h"
#include "global_names.h"

extern "C" char DAT_141ad9208[];  // vtables of the base class and of the class itself
extern "C" char DAT_141ad9230[];

extern "C" bnet::AsyncOperationProxy* sub_1412b3440(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other) {
    self->vtbl = bnet_impl_AsyncOperation_vftable;
    self->operation = other->operation;
    other->operation = bnet::kNoOperation;
    self->vtbl = bnet_AsyncOperationProxy_vftable;
    bnet::MoveConstruct(&self->link, &other->link);
    return self;
}
