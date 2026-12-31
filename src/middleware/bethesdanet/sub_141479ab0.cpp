#include "global_names.h"
// name: bnet::Task::~Task_141479ab0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)

namespace {
// Struct_141479ab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141479ab0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x30];
    void* handler;                        // 50  src: GUESS (low)
    unsigned char handlerDeleter[0x30];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* callback;                        // 88  src: GUESS (low)
    unsigned char callbackDeleter[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141479ab0_self) == 0x98, "Struct_141479ab0_self layout");
}
extern "C" char DAT_141b1f3a0[];
extern "C" char DAT_141b1f3d8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840

// Destructor-like teardown: installs vtables, releases two callback slots, returns final vtable.
extern "C" void* sub_141479ab0(Struct_141479ab0_self* self) noexcept {
    *(void**)self = bnet_Socket_ReceiveOperation_vftable;
    self->observable = bnet_Socket_ReceiveOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*f2)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f2)
        f2(self->callback);
    self->callback = nullptr;
    void (*f3)(void*) = *(void (**)(void*))(&self->handlerDeleter);
    if (f3)
        f3(self->handler);
    self->handler = nullptr;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    *(void**)self = bnet_Job_vftable;
    return bnet_Job_vftable;
}
