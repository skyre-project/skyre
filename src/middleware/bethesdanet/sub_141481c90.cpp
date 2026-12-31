#include "global_names.h"
// name: bnet::SecureSocket::SendTask::~SendTask  // src: GUESS (confidence: medium) (multi-base destructor body (vptr resets, member cleanups, array dtor, tail-call base dtor))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141481c90: multi-base destructor body (vptr resets, member cleanups, array dtor, tail-call base dtor)

namespace {
// Struct_141481c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481c90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* queueJobVtable;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char taskLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x68];
    void* callback;                       // 190  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 198  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pendingOperation;                       // 1A0  src: GUESS (low)
    unsigned char pendingDeleter[0x8];          // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141481c90_self) == 0x1B0, "Struct_141481c90_self layout");
}
extern "C" char DAT_141b20ca8[];
extern "C" char DAT_141b20cf8[];
extern "C" char DAT_141b20d08[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void sub_141481c90(Struct_141481c90_self* self) noexcept {
    *(void**)self = bnet_SecureSocket_ReceiveOp_vftable;
    self->jobCollectionVtable = bnet_SecureSocket_ReceiveOp_vftable_for_IJobCollection;
    self->observable = bnet_SecureSocket_ReceiveOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*function)(void*) = *(void (**)(void*))(&self->pendingDeleter);
    if (function)
        function(self->pendingOperation);
    self->pendingOperation = nullptr;
    void (*release)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (release)
        release(self->callback);
    self->callback = nullptr;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->queueJobVtable = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
