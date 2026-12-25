// name: std::allocate_shared<bnet::Subscription>  // src: GUESS (confidence: medium) (sub_1414181a0, which registers who hears of a message, calls it; the layout is that of Subscription)
// Makes a subscription with the counters in the same block and the next free number for its user.
#include <intrin.h>
#include "bnet_b_subscription.h"
#include "global_names.h"  // global names

namespace {
struct SubscriptionBlock {  // std::_Ref_count_obj_alloc
    const void* vtbl;                   // 00
    int uses;                           // 08
    int weaks;                          // 0C
    bnet::Subscription subscription;    // 10
};
static_assert(sizeof(SubscriptionBlock) == 0x30, "SubscriptionBlock layout");
struct Numbers {
    unsigned long long unk00;
    volatile long long next;  // 08
};
struct Allocator;  // has no state
}

extern "C" const char vtbl_141b11ed8[];

extern "C" msvc::SharedPointer* sub_141417890(msvc::SharedPointer* result, const Allocator* /*allocator*/, const msvc::SharedPointer* session, Numbers* const* numbers,
                                              const unsigned short* message, const unsigned short* version) {
    auto* const block = (SubscriptionBlock*)g_bnet_ModDetails_dtor_pItem(sizeof(SubscriptionBlock));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = vtbl_141b11ed8;
    bnet::Subscription* const subscription = &block->subscription;
    *subscription = {};
    msvc::SharedPointer share;  // retail hands the session over by value
    bnet::CopyShared(&share, session);
    bnet::CopyShared(&subscription->session, &share);
    subscription->user = _InterlockedExchangeAdd64(&(*numbers)->next, 1);
    subscription->system = bnet::kNoSystem;
    subscription->message = *message;
    subscription->version = *version;
    if (share.count)
        share.count->Release();
    result->object = subscription;
    result->count = (msvc::RefCount*)block;
    return result;
}
