// name: bnet::Task::~Task_1413b3a60  // src: GUESS (confidence: medium) (sets the vtables 141b05260, 141b052b0 and 141b052c0, clears the subscription, releases the request and destroys the base)
// sub_1413b3a60: vtable/member reset for a 0x18-element subobject array owner; tail-calls sub_1413825b0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413b3a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3a60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueue;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char taskLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x20];
    char* callback;                       // 148  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b3a60_self) == 0x158, "Struct_1413b3a60_self layout");
}

extern "C" char DAT_141b05260[];
extern "C" char DAT_141b052b0[];
extern "C" char DAT_141b052c0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_1413b3a60(Struct_1413b3a60_self* self) {
    self->unk00 = DAT_141b05260;
    self->jobCollectionVtable = DAT_141b052b0;
    self->observable = DAT_141b052c0;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*f)(char*) = *(void (**)(char*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = nullptr;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    return 0;
}
