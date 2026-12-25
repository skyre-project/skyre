// name: Subscription::Cancel  // src: GUESS (confidence: medium) (unregisters the user from one message or from everything, then forgets its number)
// Ends a subscription to the server's messages.
#include "bnet_shared_ptr.h"

struct Subscription {
    msvc::SharedPointer session;        // 00
    long long user;                     // 10  its number
    unsigned short system;              // 18
    unsigned short message;             // 1A
    unsigned short version;             // 1C
    unsigned short pad1E;               // 1E
};
static_assert(sizeof(Subscription) == 0x20, "Subscription layout");

extern "C" void* bnet_Session_GetNotifications(void* session);  // 141308a40: its notifications
extern "C" void sub_1413996d0(void* notifications, long long user);  // unregisters the user from everything
extern "C" void bnet_NotificationUser_UnregisterHandler(void* notifications, unsigned short system, unsigned short message, unsigned short version, long long user);  // 141399990

extern "C" void sub_141418470(Subscription* self) {
    constexpr unsigned short kNone = 0xFFFF;
    constexpr unsigned short kEverything = 0xFFFE;
    if (self->system == kNone || self->user == 0)
        return;
    if (self->system == kEverything)
        sub_1413996d0(bnet_Session_GetNotifications(self->session.object), self->user);
    else
        bnet_NotificationUser_UnregisterHandler(bnet_Session_GetNotifications(self->session.object), self->system, self->message, self->version, self->user);
    self->user = 0;
}
