#include "global_names.h"
// name: bnet::TokenUpgradeTask::~TokenUpgradeTask  // src: GUESS (confidence: medium) (class teardown; sets vtables, releases two callback slots, tail-calls base dtor)
// sub_1413a8880: class teardown; sets vtables, releases two callback slots, tail-calls base dtor

namespace {
// Struct_1413a8880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8880_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    unsigned char observable[0x20];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk140;                       // 140
    unsigned char _pad_148[0x50];
    void* callback;                       // 198  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* result;                       // 1A8  src: GUESS (low)
    unsigned char resultDeleter[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a8880_self) == 0x1B8, "Struct_1413a8880_self layout");
}
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TokenUpgradeTask_dtor_a86b0(char* self);  // 1413a86b0
extern "C" char DAT_141b034a0[];
extern "C" char DAT_141b034f0[];
extern "C" char DAT_141b03500[];

extern "C" void sub_1413a8880(Struct_1413a8880_self* self) noexcept {
    *(void**)self = bnet_Legal_AcceptDocumentRequest_vftable;
    self->jobCollectionVtable = bnet_Legal_AcceptDocumentRequest_vftable_for_IJobCollection;
    char* p = (char*)&self->observable;
    *(void**)p = bnet_Legal_AcceptDocumentRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach(p);
    void (*f)(void*) = *(void (**)(void*))(&self->resultDeleter);
    if (f)
        f(self->result);
    self->result = nullptr;
    void (*g)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (g)
        g(self->callback);
    self->callback = nullptr;
    bnet_TokenUpgradeTask_dtor_a86b0((char*)self);
}
