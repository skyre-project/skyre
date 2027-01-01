// name: bnet::Subscription::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Deleting destructor: set vtable, run base dtor bnet::Subscription::Detach, if (flags&1) sized-free 0x28 bytes)
// Deleting destructor: set vtable, run base dtor sub_14130a840, if (flags&1) sized-free 0x28 bytes.
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141ae8920[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized() throw(...);  // 1415a743c

extern "C" char* sub_14130a560(char* self, unsigned flags) noexcept {
    *(void**)self = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(self);
    if ((flags & 1) != 0) {
        typedef void (*SizedFree)(char*, int);
        ((SizedFree)operator_delete_sized)(self, 0x28);
    }
    return self;
}
