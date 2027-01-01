// name: bnet::Task::~Task_141392a00  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141392a00: class dtor with vtable chain, payload release via +0x30 hook, optional delete (flag bit 0).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141392a00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392a00_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* callback;                        // 28  src: GUESS (medium)
    unsigned char callbackDeleter[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141392a00_a1) == 0x48, "Struct_141392a00_a1 layout");
}

extern "C" char DAT_141b00740[];
extern "C" char DAT_141b00780[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" char* sub_141392a00(Struct_141392a00_a1* self, unsigned flags) noexcept {
    void (*function)(void*);
    self->vtbl = bnet_FailedOperation_vftable;
    self->observable = bnet_FailedOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->vtbl = bnet_BaseCallbackJob_Job_vftable;
    function = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    self->vtbl = bnet_Job_vftable;
    if (flags & 1)
        operator_delete_sized((char*)self, 0x68);
    return (char*)self;
}
