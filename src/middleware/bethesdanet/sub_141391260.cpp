// name: bnet::Task::~Task_141391260  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141391260: vtable-chain destructor; resets vptrs, dtors subobject at +0x40, releases +0x28 via +0x30 callback.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141391260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391260_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* callback;                        // 28  src: GUESS (medium)
    unsigned char callbackDeleter[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141391260_self) == 0x48, "Struct_141391260_self layout");
}

extern "C" char DAT_141b00740[];
extern "C" char DAT_141b00780[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840

extern "C" void* sub_141391260(Struct_141391260_self* self) noexcept {
    try {
        self->vtbl = bnet_FailedOperation_vftable;
        self->observable = bnet_FailedOperation_vftable_for_Observable;
        bnet_Subscription_Detach((char*)&self->observable);
        self->observable = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&self->observable);
        self->vtbl = bnet_BaseCallbackJob_Job_vftable;
        void (*v)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (v)
            v(self->callback);
        self->callback = 0;
        self->vtbl = bnet_Job_vftable;
        return bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
