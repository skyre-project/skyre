// name: bnet::SecureSocket::SendTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (multi-vtable object dtor (member teardown, vtable resets, optional sized free))
// sub_141482aa0: multi-vtable object dtor (member teardown, vtable resets, optional sized free)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141482aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482aa0_self {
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
static_assert(sizeof(Struct_141482aa0_self) == 0x1B0, "Struct_141482aa0_self layout");
}

extern "C" char DAT_141b20ca8[];
extern "C" char DAT_141b20cf8[];
extern "C" char DAT_141b20d08[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_141482aa0(Struct_141482aa0_self* self, int flags /* src: GUESS (medium) */) noexcept {
    *(void**)self = bnet_SecureSocket_ReceiveOp_vftable;
    self->jobCollectionVtable = bnet_SecureSocket_ReceiveOp_vftable_for_IJobCollection;
    self->observable = bnet_SecureSocket_ReceiveOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*f1)(void*) = *(void (**)(void*))(&self->pendingDeleter);
    if (f1)
        f1(self->pendingOperation);
    self->pendingOperation = nullptr;
    void (*f2)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f2)
        f2(self->callback);
    self->callback = nullptr;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->queueJobVtable = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x1b0);
    return self;
}
