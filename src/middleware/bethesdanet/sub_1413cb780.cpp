#include "global_names.h"
// name: bnet::Account::VerifyAgeTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b09b40: destroys the object and by the flag frees it; class from a task class made by sub_14131ebf0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413cb780: ctor-like teardown; sets vtables, releases members, optional delete when a2&1.

namespace {
// Struct_1413cb780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb780_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueue;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char taskLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* observable;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x20];
    unsigned char operation[0x28];         // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                       // 170  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413cb780_self) == 0x180, "Struct_1413cb780_self layout");
}
extern "C" char DAT_141b09b40[];
extern "C" char DAT_141b09b90[];
extern "C" char DAT_141b09ba0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* self);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void** sub_1413cb780(void** object /* src: GUESS (low) */, unsigned flags) noexcept {
    Struct_1413cb780_self* self = (Struct_1413cb780_self*)object;
    self->unk00 = DAT_141b09b40;
    self->jobCollectionVtable = DAT_141b09b90;
    self->observable = DAT_141b09ba0;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = nullptr;
    bnet_Operation_dtor_03f90((void**)&self->operation);
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    CRT_EHVectorDestructorIterator(&self->taskLists, 0x18, 2, std_vector_dtor_0a340);
    self->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(object);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x188);
    return object;
}
