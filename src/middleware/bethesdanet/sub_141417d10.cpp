// name: Subscription::~Subscription  // src: GUESS (confidence: medium) (unregisters the user, then gives the share of the session back)
// Ends a subscription to the server's messages and lets the session go.
#include "bnet_b_subscription.h"

extern "C" void sub_141417d10(bnet::Subscription* self) {
    bnet::Destroy(self);
}
