// name: bnet::Account::RetrieveTask::~RetrieveTask  // src: GUESS (confidence: low) (object init that sets vtables, releases two callback slots, runs member dtors, tail-calls base dtor)
// sub_1413b66c0: object init that sets vtables, releases two callback slots, runs member dtors, tail-calls base dtor.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1413b66c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b66c0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueue;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char taskLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x18];
    void* unk140;                       // 140
    void* callback;                       // 148  src: GUESS (medium)
    void* callbackDeleter;                       // 150  src: GUESS (medium)
    void* result;                       // 158  src: GUESS (low)
    void* resultDeleter;                       // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b66c0_a1) == 0x168, "Struct_1413b66c0_a1 layout");
}

extern "C" char DAT_141b05848[];
extern "C" char DAT_141b05898[];
extern "C" char DAT_141b058a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void sub_1413b66c0(Struct_1413b66c0_a1* self) noexcept {
    self->unk00 = DAT_141b05848;
    self->jobCollectionVtable = DAT_141b05898;
    self->observable = DAT_141b058a8;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->observable);
    {
        void (*unk160)(void*) = (void (*)(void*))self->resultDeleter;
        if (unk160)
            unk160(self->result);
    }
    self->result = 0;
    {
        void (*unk150)(void*) = (void (*)(void*))self->callbackDeleter;
        if (unk150)
            unk150(self->callback);
    }
    self->callback = 0;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
