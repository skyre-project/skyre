#include "global_names.h"
// name: bnet::Legal::ListUnacceptedLegalDocumentsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b02548: destroys the object and by the flag frees it; class as in its named functions)
// sub_1413a4f70: scalar-deleting-style dtor; installs vtables, runs member cleanups, returns this.

namespace {
// Struct_1413a4f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a4f70_self {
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
    void* unk140;  // 140
    unsigned char _pad_148[0x8];
    void* callback;                       // 150  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a4f70_self) == 0x160, "Struct_1413a4f70_self layout");
}
extern "C" char DAT_141b02548[];
extern "C" char DAT_141b02598[];
extern "C" char DAT_141b025a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413a4f70(Struct_1413a4f70_self* self, unsigned flags) noexcept {
    *(void**)self = bnet_Legal_ListUnacceptedLegalDocumentsRequest_vftable;
    self->jobCollectionVtable = bnet_Legal_ListUnacceptedRequest_vftable_for_IJobCollection;
    self->observable = bnet_Legal_ListUnacceptedRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (releaseFn)
        releaseFn(self->callback);
    self->callback = nullptr;
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x170);
    return (char*)self;
}
