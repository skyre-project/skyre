// name: bnet::Task::~Task_141481a20  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141481a20: class teardown; resets vtables at +0/+0x18, runs member dtors, optional deleter at +0x70 on +0x68, returns final vtable.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141481a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481a20_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    void* callback;                        // 68  src: GUESS (medium)
    unsigned char callbackDeleter[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sharedOwner[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141481a20_self) == 0x90, "Struct_141481a20_self layout");
}

extern "C" char DAT_141b20bd8[];
extern "C" char DAT_141b20c10[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80

extern "C" void* sub_141481a20(Struct_141481a20_self* self) noexcept {
    self->vtbl = DAT_141b20bd8;
    self->observable = DAT_141b20c10;
    bnet_Subscription_Detach((char*)&self->observable);
    std_shared_ptr_dtor_84e80((void**)&self->sharedOwner);
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->vtbl = bnet_Job_vftable;
    return bnet_Job_vftable;
}
