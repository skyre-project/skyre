// IMessageHandlerWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMessageHandlerWrapper.h
#include "types/IMessageHandlerWrapper.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c5c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406bc750  name: ActorMovementMessageMap<16>::IMessageHandlerWrapper::`scalar deleting destructor'  // src: LE_MAP (??_GIMessageHandlerWrapper@?$ActorMovementMessageMap@$0BA@@@UAEPAXI@Z, matched by vtable slot 0x0 of IMessageHandlerWrapper@?$ActorMovementMessageMap@$0BA@)
// sub_1406bc750: IMessageHandlerWrapper scalar deleting dtor (vptr store, optional delete of size 8, return this)
IMessageHandlerWrapper* IMessageHandlerWrapper::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc750);
    IMessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;  // src: GUESS (low)
}
