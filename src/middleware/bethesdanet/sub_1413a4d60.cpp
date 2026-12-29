// name: bnet::Legal::ListUnacceptedLegalDocumentsRequest::ListUnacceptedLegalDocumentsRequest_1413a4d60  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b02548 and stores the arguments; class as in its named functions)
// sub_1413a4d60: vtable-chain destructor body (member callback release, array dtor, tail-call base dtor).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413a4d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a4d60_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x18];
    void* unk140;  // 140
    unsigned char _pad_148[0x8];
    void* unk150;                       // 150
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a4d60_self) == 0x160, "Struct_1413a4d60_self layout");
}

extern "C" char DAT_141b02548[];
extern "C" char DAT_141b02598[];
extern "C" char DAT_141b025a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_1413a4d60(Struct_1413a4d60_self* self) {
    *(void**)self = bnet_Legal_ListUnacceptedLegalDocumentsRequest_vftable;
    self->unk18 = bnet_Legal_ListUnacceptedRequest_vftable_for_IJobCollection;
    self->unk120 = bnet_Legal_ListUnacceptedRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*f)(void*) = *(void (**)(void*))(&self->unk158);
    if (f)
        f(self->unk150);
    self->unk150 = nullptr;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    return bnet_TaskList_dtor((void**)self);
}
