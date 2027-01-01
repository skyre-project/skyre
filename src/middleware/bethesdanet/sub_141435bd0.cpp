// name: bnet::Task::`scalar deleting destructor'_141435bd0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x68 bytes)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141435bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435bd0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* controlBlock;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* userData;                        // 58  src: GUESS (low)
    unsigned char deleter[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141435bd0_self) == 0x68, "Struct_141435bd0_self layout");
}
// sub_141435bd0: class dtor (vtable reset, base dtor x2, refcount release at +0x48, optional sized delete 0x68)
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b164c8[];
extern "C" char DAT_141b16500[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141435bd0(Struct_141435bd0_self* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    *(void**)self = bnet_TerminateNotificationsOperation_vftable;
    self->unk18 = bnet_TerminateNotificationsOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    void (*f)(void*) = *(void (**)(void*))(&self->deleter);
    if (f)
        f(self->userData);
    self->userData = nullptr;
    volatile long* rc = *(volatile long**)&self->controlBlock;
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (**(void (***)(volatile long*))rc)(rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)rc + 8))(rc);
        }
    }
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    *(void**)self = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x68);
    return self;
}
