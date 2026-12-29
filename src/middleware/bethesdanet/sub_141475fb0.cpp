// name: bnet::Task::~Task_141475fb0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141475fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141475fb0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x18];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141475fb0_self) == 0x50, "Struct_141475fb0_self layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b18d90[];
extern "C" char DAT_141b18de8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141475fb0(Struct_141475fb0_self* self) {
    typedef void (*fn_t)(void*);
    self->unk00 = DAT_141b18d90;
    self->unk18 = DAT_141b18de8;
    self->unk38 = self->unk08;
    bnet_Subscription_Detach((char*)&self->unk18);
    fn_t f = *(fn_t*)&self->unk48;
    if (f)
        f(self->unk40);
    self->unk40 = 0;
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->unk00 = bnet_Job_vftable;
    return bnet_Job_vftable;
}
