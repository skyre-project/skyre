// name: bnet::NotificationSubscribers::Subscribe  // src: GUESS (confidence: medium) (Builds a shared-pointer result via std::make_shared<>/bnet_std::Functional::operator= and releases the temporaries)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a shared-pointer result via sub_141417aa0/sub_141417e00 and releases the temporaries.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141418040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141418040_a1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_141418040_a1) == 0x14, "Struct_141418040_a1 layout");
}

extern "C" long long* std_make_shared_bnet_Subscription_17aa0(void* out, void* p2, long long* a2, long long counter, unsigned short* system, short* message, short* version);  // 141417aa0
extern "C" long long bnet_DeleteSubscriptionHolder(void* p);  // 141417720
extern "C" void bnet_std_Functional_assign_17e00(void* target, void* pp);  // 141417e00
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
__forceinline void relref(volatile long* v) {
    if (v) {
        if (_InterlockedExchangeAdd(v + 2, 0xFFFFFFFF) == 1) {
            (*(void (**)(volatile long*))(*(char**)v))(v);
            if (_InterlockedExchangeAdd(v + 3, 0xFFFFFFFF) == 1)
                (*(void (**)(volatile long*))(*(char**)v + 8))(v);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141418040(Struct_141418040_a1* self /* src: GUESS (medium) */, long long* session /* src: GUESS (medium) */, long long counter /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x44..0x4c {v12 +0x0, v13 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x4 + 0x10];
    using slf_v12_t0 = unsigned short;
    slf_v12_t0& anySystemId = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x4 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = volatile int;
    slf_v12_t1& isShared = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x4 + 0x4);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    isShared = 0;
    short anyPort;
    short firstMessageId;
    long long allocatorTag;
    long long sharedPair[2];
    long long* newShared;
    long long* subscriptionHolder;
    long long* holderRef;
    void (*function)(void*);
    volatile long* sharedBlock;
    volatile long* sessionBlock;

    isShared = 1;
    anyPort = 0xFFFF;
    firstMessageId = 1;
    anySystemId = 0xFFFE;

    ((long long*)self)[0] = 0;
    ((long long*)self)[1] = 0;
    self->unk10 = 0;

    newShared = std_make_shared_bnet_Subscription_17aa0(sharedPair, &allocatorTag, session, counter, &anySystemId, &firstMessageId, &anyPort);
    subscriptionHolder = (long long*)g_bnet_ModDetails_dtor_pItem(16);
    subscriptionHolder[0] = 0;
    subscriptionHolder[1] = 0;
    subscriptionHolder[0] = newShared[0];
    subscriptionHolder[1] = newShared[1];
    newShared[0] = 0;
    newShared[1] = 0;
    holderRef = subscriptionHolder;
    function = (void (*)(void*))bnet_DeleteSubscriptionHolder;
    bnet_std_Functional_assign_17e00(self, &holderRef);
    if (function)
        function(holderRef);

    sharedBlock = (volatile long*)sharedPair[1];
    relref(sharedBlock);

    sessionBlock = (volatile long*)session[1];
    relref(sessionBlock);

    return self;
}
