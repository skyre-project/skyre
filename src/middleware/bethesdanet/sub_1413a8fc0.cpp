#include "global_names.h"
// name: bnet::Legal::AcceptLegalDocumentTask::`scalar deleting destructor'  // src: GUESS (confidence: low) (class dtor body (vtable installs, callback release, base dtor, optional free of 0x1d0 bytes))
// sub_1413a8fc0: class dtor body (vtable installs, callback release, base dtor, optional free of 0x1d0 bytes)

namespace {
// Struct_1413a8fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8fc0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* observable;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x18];
    void* unk140;  // 140
    unsigned char _pad_148[0x50];
    void* callback;                       // 198  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* result;                       // 1A8  src: GUESS (low)
    unsigned char resultDeleter[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a8fc0_a1) == 0x1B8, "Struct_1413a8fc0_a1 layout");
}
extern "C" char DAT_141b034a0[];
extern "C" char DAT_141b034f0[];
extern "C" char DAT_141b03500[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TokenUpgradeTask_dtor_a86b0(char* self);  // 1413a86b0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413a8fc0(Struct_1413a8fc0_a1* self, unsigned flags) noexcept {
    self->vtbl = bnet_Legal_AcceptDocumentRequest_vftable;
    self->jobCollectionVtable = bnet_Legal_AcceptDocumentRequest_vftable_for_IJobCollection;
    self->observable = bnet_Legal_AcceptDocumentRequest_vftable_for_Observable;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*f1)(void*) = *(void (**)(void*))(&self->resultDeleter);
    if (f1)
        f1(self->result);
    self->result = nullptr;
    void (*f0)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f0)
        f0(self->callback);
    self->callback = nullptr;
    bnet_TokenUpgradeTask_dtor_a86b0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x1d0);
    return (char*)self;
}
