// name: bnet::RetryRequestTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b131e0: destroys the object and by the flag frees it; class from a task class that BNetHttpClient::SendRequest uses)
// sub_141421560: ctor-like init of object at +0x0/+0x18/+0x178 vtables, releases +0x1c0/+0x1a8, optional delete (flag bit0).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141421560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421560_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC8];
    void* jobQueue;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char jobShards[0x80];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 178  src: GUESS (medium)
    unsigned char _pad_180[0x28];
    void* controlBlock;  // 1A8  src: GUESS (medium)
    unsigned char _pad_1B0[0x10];
    void* callback;                       // 1C0  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141421560_self) == 0x1D0, "Struct_141421560_self layout");
}

extern "C" char DAT_141b131e0[];
extern "C" char DAT_141b13230[];
extern "C" char DAT_141b13240[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" void* sub_141421560(Struct_141421560_self* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->vtbl = bnet_RetryRequestTask_vftable;
    self->jobCollectionVtable = bnet_RetryRequestTask_vftable_for_IJobCollection;
    self->observable = bnet_RetryRequestTask_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = nullptr;
    volatile long* rc = *(volatile long**)&self->controlBlock;
    if (rc && _InterlockedExchangeAdd(rc + 3, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)rc + 8))(rc);
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x1d0);
    return self;
}
