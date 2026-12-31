#include "global_names.h"
// name: bnet::Task::`scalar deleting destructor'_141482780  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0xa0 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_141482780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482780_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    void* callback;                        // 68  src: GUESS (medium)
    unsigned char callbackDeleter[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sharedOwner[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141482780_a1) == 0x90, "Struct_141482780_a1 layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b20bd8[];
extern "C" char DAT_141b20c10[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

// Scalar deleting destructor: resets vtables, runs member cleanups, optionally frees (size 0xA0).
extern "C" char* sub_141482780(Struct_141482780_a1* self, int flags) noexcept {
    self->vtbl = DAT_141b20bd8;
    self->observable = DAT_141b20c10;
    bnet_Subscription_Detach((char*)&self->observable);
    std_shared_ptr_dtor_84e80((void**)&self->sharedOwner);
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->vtbl = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0xa0);
    return (char*)self;
}
