// name: bnet::SecureSocket::ReceiveTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (multi-base object destructor (vptr resets, member teardown, optional delete thunk when a2&1))
// sub_141482960: multi-base object destructor (vptr resets, member teardown, optional delete thunk when a2&1)
#include "types/Struct_14147db50.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b20af0[];
extern "C" char DAT_141b20b40[];
extern "C" char DAT_141b20b50[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void* sub_141482960(void* a1, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_14147db50* self = (Struct_14147db50*)a1;
    self->unk00 = bnet_SecureSocket_ConnectOp_vftable;
    self->unk18 = bnet_SecureSocket_ConnectOp_vftable_for_IJobCollection;
    self->unk120 = bnet_SecureSocket_ConnectOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = 0;
    std_shared_ptr_dtor_84e80((void**)&self->connectTaskOwner);
    void* p = self->hostTextBegin;
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
        self->hostTextBegin = 0;
        self->hostTextLast = 0;
        self->hostTextEnd = 0;
    }
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->jobBuffers, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x258);
    return a1;
}
