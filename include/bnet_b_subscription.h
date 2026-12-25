// bnet_b_subscription.h -- a subscription to the messages that the server sends on its own (notifications).
// src: GUESS (confidence: medium) (layout and operations as the functions use them; no name is known)
#pragma once
#include "bnet_shared_ptr.h"

extern "C" void* bnet_Session_GetNotifications(void* session);  // 141308a40: its notifications
extern "C" void sub_1413996d0(void* notifications, long long user);  // unregisters the user from everything
extern "C" void bnet_NotificationUser_UnregisterHandler(void* notifications, unsigned short system, unsigned short message, unsigned short version, long long user);  // 141399990

namespace bnet {

constexpr unsigned short kNoSystem = 0xFFFF;
constexpr unsigned short kEverySystem = 0xFFFE;

struct Subscription {
    msvc::SharedPointer session;  // 00
    long long user;               // 10  its number
    unsigned short system;        // 18
    unsigned short message;       // 1A
    unsigned short version;       // 1C
    unsigned short pad1E;         // 1E
};
static_assert(sizeof(Subscription) == 0x20, "bnet Subscription layout");

// Ends the subscription.
__forceinline void Cancel(Subscription* self) {
    const unsigned short system = self->system;
    const long long user = self->user;
    if (system == kNoSystem || user == 0)
        return;
    if (system == kEverySystem) {
        sub_1413996d0(bnet_Session_GetNotifications(self->session.object), user);
    } else {
        const unsigned short version = self->version;
        const unsigned short message = self->message;
        bnet_NotificationUser_UnregisterHandler(bnet_Session_GetNotifications(self->session.object), system, message, version, user);
    }
    self->user = 0;
}

__forceinline void Destroy(Subscription* self) {
    Cancel(self);
    if (self->session.count)
        self->session.count->Release();
}

}  // namespace bnet
