#include "global_names.h"
// name: bnet::Legal::AcceptLegalDocumentTask::`scalar deleting destructor'  // src: GUESS (confidence: low) (class dtor body (vtable installs, callback release, base dtor, optional free of 0x1d0 bytes))
// sub_1413a8fc0: class dtor body (vtable installs, callback release, base dtor, optional free of 0x1d0 bytes)

namespace {
// Struct_1413a8fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8fc0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x18];
    void* unk140;  // 140
    unsigned char _pad_148[0x50];
    void* unk198;                       // 198
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
    void* unk1A8;                       // 1A8
    unsigned char unk1B0[0x8];          // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a8fc0_a1) == 0x1B8, "Struct_1413a8fc0_a1 layout");
}
extern "C" char DAT_141b034a0[];
extern "C" char DAT_141b034f0[];
extern "C" char DAT_141b03500[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TokenUpgradeTask_dtor_a86b0(char* self);  // 1413a86b0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413a8fc0(Struct_1413a8fc0_a1* self, char flags) {
    self->unk00 = bnet_Legal_AcceptDocumentRequest_vftable;
    self->unk18 = bnet_Legal_AcceptDocumentRequest_vftable_for_IJobCollection;
    self->unk120 = bnet_Legal_AcceptDocumentRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*f1)(void*) = *(void (**)(void*))(&self->unk1B0);
    if (f1)
        f1(self->unk1A8);
    self->unk1A8 = nullptr;
    void (*f0)(void*) = *(void (**)(void*))(&self->unk1A0);
    if (f0)
        f0(self->unk198);
    self->unk198 = nullptr;
    bnet_TokenUpgradeTask_dtor_a86b0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x1d0);
    return (char*)self;
}
