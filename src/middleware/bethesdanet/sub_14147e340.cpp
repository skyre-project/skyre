// name: bnet::DeleteTask_14147e340  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members, then frees the task)
// Destructor-style teardown: resets vtables, releases members, calls optional global hook.
#include "types/Struct_14147dd00.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b20b78[];
extern "C" char DAT_141b20bb0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830

extern "C" void sub_14147e340(Struct_14147dd00* self) {
    if (self) {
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
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)((char*)self);
        }
    }
}
