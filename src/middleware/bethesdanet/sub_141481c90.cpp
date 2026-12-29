#include "global_names.h"
// name: bnet::SecureSocket::SendTask::~SendTask  // src: GUESS (confidence: medium) (multi-base destructor body (vptr resets, member cleanups, array dtor, tail-call base dtor))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141481c90: multi-base destructor body (vptr resets, member cleanups, array dtor, tail-call base dtor)

namespace {
// Struct_141481c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481c90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x68];
    void* unk190;                       // 190
    unsigned char unk198[0x8];          // 198  src: SHAPE (embedded object: address only)
    void* unk1A0;                       // 1A0
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141481c90_self) == 0x1B0, "Struct_141481c90_self layout");
}
extern "C" char DAT_141b20ca8[];
extern "C" char DAT_141b20cf8[];
extern "C" char DAT_141b20d08[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void sub_141481c90(Struct_141481c90_self* self) {
    *(void**)self = bnet_SecureSocket_ReceiveOp_vftable;
    self->unk18 = bnet_SecureSocket_ReceiveOp_vftable_for_IJobCollection;
    self->unk120 = bnet_SecureSocket_ReceiveOp_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*function)(void*) = *(void (**)(void*))(&self->unk1A8);
    if (function)
        function(self->unk1A0);
    self->unk1A0 = nullptr;
    void (*release)(void*) = *(void (**)(void*))(&self->unk198);
    if (release)
        release(self->unk190);
    self->unk190 = nullptr;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
