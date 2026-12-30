// name: bnet::NotificationSubscribers::Register  // src: GUESS (confidence: medium) (builds a refcounted pair via sub_141417890, publishes to a6, registers callback via bnet_std::Functional::operator=, releases a2 ref)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414181a0: builds a refcounted pair via sub_141417890, publishes to a6, registers callback via sub_141417e00, releases a2 ref.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414181a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414181a0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414181a0_a1) == 0x18, "Struct_1414181a0_a1 layout");
}

extern "C" void std_allocate_shared_bnet_Subscription(void* out, void* st, void* session, long long numbers, void* message, void* version);  // 141417890
extern "C" void bnet_DeleteSubscriptionHolder(void* p);  // 141417720
extern "C" void bnet_std_Functional_assign_17e00(void* self, void* pp);  // 141417e00
extern "C" void* (*DAT_143356368)(unsigned int n);

namespace {
struct Pending {
    void* p;
    void (*fn)(void*);
    ~Pending() {
        if (fn) fn(p);
    }
};
}

extern "C" void* sub_1414181a0(Struct_1414181a0_a1* self /* src: GUESS (medium) */, long long* session /* src: GUESS (medium) */, long long numbers /* src: GUESS (medium) */, short system /* src: GUESS (medium) */, int version /* src: GUESS (medium) */, long long* subscriptionOut /* src: GUESS (medium) */) {
    short saved = system;
    int refCounts[2];
    long long sharedStorage[2];
    refCounts[1] = 1;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    std_allocate_shared_bnet_Subscription(sharedStorage, refCounts, session, numbers, &saved, &version);
    long long controlBlock = sharedStorage[1];
    if (controlBlock)
        _InterlockedIncrement((volatile long*)(controlBlock + 0xC));
    controlBlock = sharedStorage[1];
    long long* d = subscriptionOut;
    d[0] = sharedStorage[0];
    volatile long* old = (volatile long*)d[1];
    d[1] = controlBlock;
    if (old) {
        if (_InterlockedExchangeAdd(old + 3, -1) == 1)
            (*(void (**)(void*))(*(char**)old + 8))((void*)old);
        controlBlock = sharedStorage[1];
    }
    long long* r = (long long*)g_bnet_ModDetails_dtor_pItem(16);
    r[0] = sharedStorage[0];
    r[1] = controlBlock;
    sharedStorage[0] = 0;
    sharedStorage[1] = 0;
    {
        Pending g;
        g.p = r;
        g.fn = bnet_DeleteSubscriptionHolder;
        bnet_std_Functional_assign_17e00(self, &g);
    }
    volatile long* w = (volatile long*)session[1];
    if (w) {
        if (_InterlockedExchangeAdd(w + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)w))((void*)w);
            if (_InterlockedExchangeAdd(w + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)w + 8))((void*)w);
        }
    }
    return self;
}
