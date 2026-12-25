// name: Subscription::Subscription  // src: GUESS (confidence: medium) (takes the next user number and keeps the session, the system and the message)
// Makes a subscription to the server's messages of one kind. The number of the user comes from a counter.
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
struct Counter {
    void* unk00;                        // 00
    volatile long long next;            // 08
};

extern "C" Subscription* sub_141417c50(Subscription* self, msvc::SharedPointer* session, Counter* const* counter, unsigned short system, unsigned short message,
                                       unsigned short version) {
    bnet::CopyShared(&self->session, session);
    self->user = _InterlockedExchangeAdd64(&(*counter)->next, 1);
    self->message = message;
    self->version = version;
    self->system = system;
    if (session->count)
        session->count->Release();
    return self;
}
