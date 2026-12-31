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
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    void* controlBlock;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* callback;                        // 58  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141435b00_a1) == 0x68, "Struct_141435b00_a1 layout");
}

namespace {
// Struct_141435b00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141435b00_v3 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141435b00_v3) == 0x10, "Struct_141435b00_v3 layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b164c8[];
extern "C" char DAT_141b16500[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141435b00(Struct_141435b00_a1* self) noexcept {
    *(void**)self = bnet_TerminateNotificationsOperation_vftable;
    self->observable = bnet_TerminateNotificationsOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = nullptr;
    volatile Struct_141435b00_v3* controlBlock = (Struct_141435b00_v3*)*(volatile long**)&self->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    *(void**)self = bnet_Job_vftable;
    return bnet_Job_vftable;
}
