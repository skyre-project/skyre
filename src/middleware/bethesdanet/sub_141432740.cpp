#include "global_names.h"
// name: bnet::SessionSteps::`scalar deleting destructor'  // src: GUESS (confidence: medium) (vtable-setting teardown of a polymorphic object; optional delete (size 0x1b8) when flag&1; returns this)
// sub_141432740: vtable-setting teardown of a polymorphic object; optional delete (size 0x1b8) when flag&1; returns this.

namespace {
// Struct_141432740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432740_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* sessionStepsVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x70];
    void* userData;                       // 198  src: GUESS (low)
    unsigned char deleter[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141432740_self) == 0x1A8, "Struct_141432740_self layout");
}
extern "C" char DAT_141b15c58[];
extern "C" char DAT_141b15ca8[];
extern "C" char DAT_141b15cb8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_SessionStepsBase_dtor(char* self);  // 1414321a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141432740(Struct_141432740_self* self, unsigned flag) noexcept {
    *(void**)self = bnet_SessionSteps_vftable;
    self->sessionStepsVtbl = bnet_SessionSteps_vftable_for_IJobCollection;
    self->unk120 = bnet_SessionSteps_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
    if (fn)
        fn(self->userData);
    self->userData = nullptr;
    bnet_SessionStepsBase_dtor((char*)self);
    if ((flag & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x1b8);
    return (char*)self;
}
