// name: bnet::Task::`scalar deleting destructor'_141482bf0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x10d8 bytes)
// Deleting-dtor style teardown of a dual-vtable object; optionally frees via sub_1415a743c.
#include "types/Struct_14147dd00.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b20b78[];
extern "C" char DAT_141b20bb0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830

extern "C" void* sub_141482bf0(Struct_14147dd00* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_SecureSocket_SendOp_vftable;
    self->unk18 = bnet_SecureSocket_SendOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    std_shared_ptr_dtor_84e80((void**)&self->pendingOperation);
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_Buffer_Close_61830((char*)&self->socketBuffer);
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->unk00 = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x10d8);
    return self;
}
