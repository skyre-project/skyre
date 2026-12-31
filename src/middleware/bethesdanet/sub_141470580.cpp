// name: bnet::ChunkRequest::~ChunkRequest  // src: GUESS (confidence: medium) (destructor body (vtable resets, member teardown, 2x array dtor, tail-call base dtor))
// sub_141470580: destructor body (vtable resets, member teardown, 2x array dtor, tail-call base dtor)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141470580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470580_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (low)
    unsigned char _pad_20[0xC0];
    void* queueJobVtable;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char taskLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x20];
    unsigned char operation[0x28];         // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                       // 170  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141470580_self) == 0x180, "Struct_141470580_self layout");
}

extern "C" char DAT_141b1e0f0[];
extern "C" char DAT_141b1e140[];
extern "C" char DAT_141b1e150[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_141470580(Struct_141470580_self* self) noexcept {
    try {
        *(void**)self = DAT_141b1e0f0;
        self->jobCollectionVtable = DAT_141b1e140;
        self->observable = DAT_141b1e150;
        bnet_Subscription_Detach((char*)&self->observable);
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = nullptr;
        bnet_Operation_dtor_03f90((void**)&self->operation);
        self->observable = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&self->observable);
        CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
        self->queueJobVtable = bnet_IProducerConsumerQueue_Job_vftable;
    } catch (...) {
        throw;
    }
    bnet_TaskList_dtor((void**)self);
}
