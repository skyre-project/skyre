// name: DeleteUserSession  // src: GUESS (confidence: medium) (the deleter of an owned pointer to a user's session with the notifications)
// Ends a user's session and destroys it: the functions that were still to be called, the list of events, the shared objects.
#include "bnet_shared_ptr.h"
#include "bnet_support.h"

struct Handler {
    char unk00[0x10];                   // 00
    bnet::OwnedPointer callable;        // 10
};
using Handlers = bnet::SmallVector<Handler, 2>;
struct EventList;
struct UserSession {
    void* unk0000;                      // 0000
    bnet::OwnedPointer unk0008;         // 0008
    char unk0018[8];                    // 0018
    msvc::SharedPointer session;        // 0020
    char unk0030[8];                    // 0030
    char events[0x1328];                // 0038  an EventList
    Handlers handlers;                  // 1360
    char lock[0x28];                    // 13c0  a critical section
};
static_assert(offsetof(UserSession, handlers) == 0x1360 && offsetof(UserSession, lock) == 0x13C0, "UserSession layout");
extern "C" void NotificationUser_Terminate(UserSession* self) throw(...);  // 14139ae70: ends what still runs
extern "C" void bnet_CriticalSection_dtor(void* lock) throw(...);  // 1412ed480: DeleteCriticalSection
extern "C" void std_vector_0x20_clear(bnet::Vector<Handler>* self) throw(...);  // 141309440: clear
extern "C" void std_Destroy_range_0x20(bnet::Vector<Handler>* allocator, Handler* first, Handler* last) throw(...);  // 1413093e0: destroys a range
extern "C" void SmallVector_dtor_07c90(EventList* self) throw(...);  // 141307c90: destructor

static __forceinline void Destroy(Handlers* handlers) noexcept {
    if (handlers->IsInline()) {
        for (size_t i = 0; i < handlers->size; ++i)
            handlers->inlineItems[i].callable.Reset();
    } else {
        std_vector_0x20_clear(handlers);
    }
    handlers->size = 0;
    if (handlers->first) {
        std_Destroy_range_0x20(handlers, handlers->first, handlers->last);
        handlers->FreeBlock();
    }
}

extern "C" void sub_141307690(UserSession* self) {
    if (!self)
        return;
    NotificationUser_Terminate(self);
    bnet_CriticalSection_dtor(self->lock);
    Destroy(&self->handlers);
    SmallVector_dtor_07c90((EventList*)self->events);
    if (self->session.count)
        self->session.count->Release();
    self->unk0008.Reset();
    bnet::Free(self);
}
