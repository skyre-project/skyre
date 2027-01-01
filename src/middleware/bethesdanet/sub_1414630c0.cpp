#include "global_names.h"
// name: bnet::LockedReference::`scalar deleting destructor'_0x28  // src: GUESS (confidence: medium) (scalar deleting dtor; set vtbl, base dtor, conditional free(this, 0x28))
// sub_1414630c0: scalar deleting dtor; set vtbl, base dtor, conditional free(this, 0x28).
extern "C" void bnet_Subscription_Cancel(void*);  // 141465bf0
extern "C" void operator_delete_sized() throw(...);  // 1415a743c
extern "C" char DAT_141b1c8d8[];

extern "C" void* sub_1414630c0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    *(void**)self = bnet_WebSocketJob_Interface_vftable;
    bnet_Subscription_Cancel(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28);
    return self;
}
