// name: bnet::Task::~Task_141475fb0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141475fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141475fb0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    void* unk38;                        // 38
    void* callback;                        // 40  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141475fb0_self) == 0x50, "Struct_141475fb0_self layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b18d90[];
extern "C" char DAT_141b18de8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141475fb0(Struct_141475fb0_self* self) noexcept {
    typedef void (*fn_t)(void*);
    self->vtbl = DAT_141b18d90;
    self->observable = DAT_141b18de8;
    self->unk38 = self->unk08;
    bnet_Subscription_Detach((char*)&self->observable);
    fn_t f = *(fn_t*)&self->callbackDeleter;
    if (f)
        f(self->callback);
    self->callback = 0;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->vtbl = bnet_Job_vftable;
    return bnet_Job_vftable;
}
