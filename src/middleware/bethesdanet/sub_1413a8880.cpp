#include "global_names.h"
// name: bnet::TokenUpgradeTask::~TokenUpgradeTask  // src: GUESS (confidence: medium) (class teardown; sets vtables, releases two callback slots, tail-calls base dtor)
// sub_1413a8880: class teardown; sets vtables, releases two callback slots, tail-calls base dtor

namespace {
// Struct_1413a8880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8880_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x100];
    unsigned char unk120[0x20];         // 120  src: SHAPE (embedded object: address only)
    void* unk140;                       // 140
    unsigned char _pad_148[0x50];
    void* unk198;                       // 198
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
    void* unk1A8;                       // 1A8
    unsigned char unk1B0[0x8];          // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a8880_self) == 0x1B8, "Struct_1413a8880_self layout");
}
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TokenUpgradeTask_dtor_a86b0(char* self);  // 1413a86b0
extern "C" char DAT_141b034a0[];
extern "C" char DAT_141b034f0[];
extern "C" char DAT_141b03500[];

extern "C" void sub_1413a8880(Struct_1413a8880_self* self) {
    *(void**)self = bnet_Legal_AcceptDocumentRequest_vftable;
    self->unk18 = bnet_Legal_AcceptDocumentRequest_vftable_for_IJobCollection;
    char* p = (char*)&self->unk120;
    *(void**)p = bnet_Legal_AcceptDocumentRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach(p);
    void (*f)(void*) = *(void (**)(void*))(&self->unk1B0);
    if (f)
        f(self->unk1A8);
    self->unk1A8 = nullptr;
    void (*g)(void*) = *(void (**)(void*))(&self->unk1A0);
    if (g)
        g(self->unk198);
    self->unk198 = nullptr;
    bnet_TokenUpgradeTask_dtor_a86b0((char*)self);
}
