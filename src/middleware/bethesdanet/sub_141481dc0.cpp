// name: bnet::SSPIChannelHandler::~SSPIChannelHandler  // src: GUESS (confidence: medium) (sets the vtables 141b20d30, 141b20d80 and 141b20d90, detaches the subscription and releases the members)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141481dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481dc0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC8];
    void* jobQueue;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char shards[0x80];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* asyncOperation;                       // 178  src: GUESS (medium)
    unsigned char _pad_180[0x20];
    unsigned char unk1A0[0x18];         // 1A0  src: SHAPE (embedded object: address only)
    void* controlBlock;                       // 1B8  src: GUESS (low)
    unsigned char unk1C0[0x10];         // 1C0  src: SHAPE (embedded object: address only)
    void* unk1D0;                       // 1D0
    unsigned char unk1D8[0x10];         // 1D8  src: SHAPE (embedded object: address only)
    void* unk1E8;                       // 1E8
    unsigned char _pad_1F0[0x18];
    unsigned char buffer[0x1038];       // 208  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondResource;                      // 1240  src: GUESS (low)
    unsigned char secondDeleter[0x10];        // 1248  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* firstResource;                      // 1258  src: GUESS (low)
    unsigned char firstDeleter[0x8];         // 1260  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141481dc0_self) == 0x1268, "Struct_141481dc0_self layout");
}
// sub_141481dc0: class destructor body (vtable resets, guarded releases, tail-call to base dtor sub_1413825b0)
extern "C" char DAT_141b20d30[];
extern "C" char DAT_141b20d80[];
extern "C" char DAT_141b20d90[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830
extern "C" void bnet_OwnedPointer_dtor_79b50(char* self);  // 141479b50
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_141481dc0(Struct_141481dc0_self* self) {
    *(void**)self = DAT_141b20d30;
    self->jobVtbl = DAT_141b20d80;
    self->asyncOperation = DAT_141b20d90;
    bnet_Subscription_Detach((char*)&self->asyncOperation);

    void (*f1)(void*) = *(void (**)(void*))(&self->firstDeleter);
    if (f1)
        f1(self->firstResource);
    self->firstResource = nullptr;

    void (*f2)(void*) = *(void (**)(void*))(&self->secondDeleter);
    if (f2)
        f2(self->secondResource);
    self->secondResource = nullptr;

    bnet_Buffer_Close_61830((char*)&self->buffer);

    long long* o1 = (long long*)&self->unk1D8;
    if (o1[0] != -1 && o1[1] != -1) {
        void** vt = (void**)self->unk1E8;
        ((void (*)(void*))vt[9])(o1);
        o1[1] = -1;
        o1[0] = -1;
    }

    long long* o2 = (long long*)&self->unk1C0;
    if (o2[0] != -1 && o2[1] != -1) {
        void** vt = (void**)self->unk1D0;
        ((void (*)(void*))vt[4])(o2);
        o2[1] = -1;
        o2[0] = -1;
    }

    volatile long* rc = *(volatile long**)&self->controlBlock;
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (**(void (***)(void*))rc)((void*)rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1)
                ((void (*)(void*))(*(void***)rc)[1])((void*)rc);
        }
    }

    bnet_OwnedPointer_dtor_79b50((char*)&self->unk1A0);
    self->asyncOperation = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->asyncOperation);

    CRT_EHVectorDestructorIterator(&self->shards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    return bnet_TaskList_dtor((void**)self);
}
