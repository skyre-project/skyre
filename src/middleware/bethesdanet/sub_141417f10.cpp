// name: Subscription::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the destructor, then frees the object's 0x20 bytes if bit 0 of the flags is set)
// Destroys a subscription, and frees it if the flags say so.
#include "bnet_b_subscription.h"

extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete

extern "C" bnet::Subscription* sub_141417f10(bnet::Subscription* self, unsigned int flags) {
    bnet::Destroy(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(*self));
    return self;
}
