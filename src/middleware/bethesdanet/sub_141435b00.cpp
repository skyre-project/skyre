// name: bnet::Task::~Task_141435b00  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141435b00: destructor body; resets vtables, runs base dtor, releases refcounted member at +0x48.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141435b00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435b00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141435b00_a1) == 0x68, "Struct_141435b00_a1 layout");
}

namespace {
// Struct_141435b00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435b00_v3 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_141435b00_v3) == 0x10, "Struct_141435b00_v3 layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b164c8[];
extern "C" char DAT_141b16500[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141435b00(Struct_141435b00_a1* self) {
    *(void**)self = bnet_TerminateNotificationsOperation_vftable;
    self->unk18 = bnet_TerminateNotificationsOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    void (*f)(void*) = *(void (**)(void*))(&self->unk60);
    if (f)
        f(self->unk58);
    self->unk58 = nullptr;
    volatile Struct_141435b00_v3* controlBlock = (Struct_141435b00_v3*)*(volatile long**)&self->unk48;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->unk08, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->unk0C, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    *(void**)self = bnet_Job_vftable;
    return bnet_Job_vftable;
}
