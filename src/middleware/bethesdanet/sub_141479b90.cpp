// name: bnet::SocketOperation::~SocketOperation  // src: GUESS (confidence: medium) (destructor body for a multi-vtable object (sub-object at +0x178, array member at +0xF8))
// sub_141479b90: destructor body for a multi-vtable object (sub-object at +0x178, array member at +0xF8).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141479b90_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be SocketOperation (confidence: medium), field names from there)
struct Struct_141479b90_a1 {
    void* vtbl;  // 00
    unsigned char _pad_8[0x10];
    void* secondVtbl;  // 18
    unsigned char _pad_20[0xC8];
    void* queuesVtbl;  // E8
    unsigned char _pad_F0[0x8];
    unsigned char queues[0x80];          // F8  src: SHAPE (embedded object: address only)
    void* async_vtbl;                       // 178
    unsigned char _pad_180[0x28];
    void* userData;                       // 1A8  src: GUESS (low)
    unsigned char userDataDeleter[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback_object;                       // 1B8
    unsigned char callbackDeleter[0x18];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventDeleter[0x8];          // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* event;                       // 1E0
};
static_assert(sizeof(Struct_141479b90_a1) == 0x1E8, "Struct_141479b90_a1 layout");
}

extern "C" char DAT_141b1f460[];
extern "C" char DAT_141b1f4b0[];
extern "C" char DAT_141b1f4c0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" void sub_141479b90(Struct_141479b90_a1* self /* src: GUESS (high) */) noexcept {
    *(void**)(self) = DAT_141b1f460;
    self->secondVtbl = DAT_141b1f4b0;
    self->async_vtbl = DAT_141b1f4c0;
    bnet_Subscription_Detach((char*)&self->async_vtbl);
    if (self->event)
        (*(void (**)(void*))(&self->eventDeleter))(self->event);
    if (*(void (**)(void*))(&self->callbackDeleter))
        (*(void (**)(void*))(&self->callbackDeleter))(self->callback_object);
    self->callback_object = nullptr;
    if (*(void (**)(void*))(&self->userDataDeleter))
        (*(void (**)(void*))(&self->userDataDeleter))(self->userData);
    self->userData = nullptr;
    self->async_vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->async_vtbl);
    CRT_EHVectorDestructorIterator(&self->queues, 0x40, 2, bnet_JobShard_dtor_f9f20);
    self->queuesVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
