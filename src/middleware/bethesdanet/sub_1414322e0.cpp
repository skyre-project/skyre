// name: bnet::SessionSteps::~SessionSteps  // src: GUESS (confidence: medium) (vtable-setting teardown; releases callback at +0x198/+0x1a0, then tail-calls base dtor bnet::SessionStepsBase::~SessionStepsBase)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414322e0: vtable-setting teardown; releases callback at +0x198/+0x1a0, then tail-calls base dtor sub_1414321a0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1414322e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414322e0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* sessionStepsVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    unsigned char observable[0x78];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* userData;                       // 198  src: GUESS (low)
    unsigned char deleter[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414322e0_a1) == 0x1A8, "Struct_1414322e0_a1 layout");
}

extern "C" char DAT_141b15c58[];
extern "C" char DAT_141b15ca8[];
extern "C" char DAT_141b15cb8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_SessionStepsBase_dtor(char* self);  // 1414321a0

extern "C" void sub_1414322e0(Struct_1414322e0_a1* self) {
    try {
        *(void**)self = bnet_SessionSteps_vftable;
        self->sessionStepsVtbl = bnet_SessionSteps_vftable_for_IJobCollection;
        char* unk120 = (char*)&self->observable;
        *(void**)unk120 = bnet_SessionSteps_vftable_for_Observable;
        bnet_Subscription_Detach(unk120);
        void (*function)(void*) = *(void (**)(void*))(&self->deleter);
        if (function)
            function(self->userData);
        self->userData = nullptr;
        bnet_SessionStepsBase_dtor((char*)self);
    } catch (...) {
        throw;
    }
}
