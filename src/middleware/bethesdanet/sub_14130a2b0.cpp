// name: bnet::Subscription::~Subscription_14130a2b0  // src: GUESS (confidence: medium) (sets the vtable 141afdf70 and cancels the subscription)
// sub_14130a2b0: set vtable pointer to off_141AE8920 and call base ctor sub_14130a840.
#include <windows.h>
#include "global_names.h"
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141ae8920[];
extern "C" void sub_14130a2b0(char* self) {
    *(void**)self = bnet_impl_Observable_AsyncOperation_vftable;
    try {
        bnet_Subscription_Detach(self);
    } catch (...) { throw; }
}
