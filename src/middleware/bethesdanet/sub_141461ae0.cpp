#include "global_names.h"
// name: bnet::Subscription::~Subscription_141461ae0  // src: GUESS (confidence: medium) (sets the vtable 141afdf70 and cancels the subscription)
// sub_141461ae0: base ctor, sets vptr to DAT_141b1c8d8 then calls sub_141465bf0(this)
extern "C" long long bnet_Subscription_Cancel(void* p);  // 141465bf0
extern "C" char DAT_141b1c8d8[];

extern "C" long long sub_141461ae0(void* self /* src: GUESS (high) */) {
    try {
        *(void**)self = bnet_WebSocketJob_Interface_vftable;
        return bnet_Subscription_Cancel(self);
    } catch (...) {
        throw;
    }
}
