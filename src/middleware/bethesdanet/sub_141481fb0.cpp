// name: bnet::Task::~Task_141481fb0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141481fb0: class teardown; sets vtables, destroys members/bases, returns final vtable.
#include "types/Struct_14147dd00.h"
#include "global_names.h"
extern "C" char DAT_141b20b78[];
extern "C" char DAT_141b20bb0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830

extern "C" void* sub_141481fb0(Struct_14147dd00* self) noexcept {
    typedef void (*fn_t)(void*);
    self->unk00 = bnet_SecureSocket_SendOp_vftable;
    self->unk18 = bnet_SecureSocket_SendOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    std_shared_ptr_dtor_84e80((void**)&self->pendingOperation);
    fn_t f = *(fn_t*)&self->callbackDeleter;
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_Buffer_Close_61830((char*)&self->socketBuffer);
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->unk00 = bnet_Job_vftable;
    return bnet_Job_vftable;
}
