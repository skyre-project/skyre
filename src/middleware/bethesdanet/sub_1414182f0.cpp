// name: bnet::NotificationSubscribers::Connect  // src: GUESS (confidence: medium) (Builds a 0x10 holder from std::make_shared<>'s result, hands it to bnet_std::Functional::operator= with a deleter, then drops temporaries)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x10 holder from sub_1414179b0's result, hands it to sub_141417e00 with a deleter, then drops temporaries.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414182f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414182f0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414182f0_a1) == 0x18, "Struct_1414182f0_a1 layout");
}

extern "C" void* std_make_shared_bnet_Subscription_179b0(void* ret, int* v11, void* a2, long long counter, unsigned short* pa4, char* va, char* va1);  // 1414179b0
extern "C" void bnet_std_Functional_assign_17e00(void* self, void* pp);  // 141417e00
extern "C" void bnet_DeleteSubscriptionHolder(void* p);  // 141417720
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Deleter2 {
    void* p;
    void (*d)(void*);
};

__forceinline void drop_ref(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1) {
        (*(void (**)(void*))(*(char**)o))(o);
        if (_InterlockedExchangeAdd((volatile long*)(o + 12), -1) == 1)
            (*(void (**)(void*))((*(char**)o) + 8))(o);
    }
}
}

extern "C" void* sub_1414182f0(Struct_1414182f0_a1* self /* src: GUESS (medium) */, void** session /* src: GUESS (medium) */, long long counter /* src: GUESS (medium) */, unsigned short system /* src: GUESS (medium) */, ...) {
    int refCounts[2];
    void* sharedStorage[2];
    char* va = (char*)&system + 8;
    char* va1 = (char*)&system + 16;

    *(volatile int*)&refCounts[1] = 0;
    self->unk00 = 0;
    ((void**)self)[1] = 0;
    self->unk10 = 0;
    refCounts[1] = 1;

    void** newShared = (void**)std_make_shared_bnet_Subscription_179b0(sharedStorage, refCounts, session, counter, &system, va, va1);
    void** subscriptionHolder = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    subscriptionHolder[0] = 0;
    subscriptionHolder[1] = 0;
    subscriptionHolder[0] = newShared[0];
    subscriptionHolder[1] = newShared[1];
    newShared[0] = 0;
    newShared[1] = 0;

    Deleter2 h;
    h.p = subscriptionHolder;
    h.d = bnet_DeleteSubscriptionHolder;
    bnet_std_Functional_assign_17e00(self, &h);
    if (h.d)
        h.d(h.p);

    char* b = (char*)newShared[1];
    if (b)
        drop_ref(b);

    char* b2 = (char*)session[1];
    if (b2)
        drop_ref(b2);

    return self;
}
