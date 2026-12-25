// name: bnet::Delete_Subscription  // src: GUESS (confidence: medium) (the deleter that sub_141417830 calls; the destructor is that of Subscription)
// Destroys a subscription and gives its memory back.
#include "bnet_b_subscription.h"

extern "C" bnet::Subscription* Subscription_delete(bnet::Subscription* self, unsigned int flags);  // 141417f10: the destructor, frees nothing with 0

extern "C" void sub_141417e70(void* /*deleter*/, bnet::Subscription* subscription) {
    if (!subscription)
        return;
    Subscription_delete(subscription, 0);
    bnet::Free(subscription);
}
