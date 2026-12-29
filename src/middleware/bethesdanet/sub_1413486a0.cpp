// name: bnet::Client::AddEvent  // src: GUESS (confidence: medium) (under the lock adds number, error and text to the event list; callers report failed thread creation)
// Remembers something that has happened until the client looks at its list.
#include "bnet_inline_string.h"

struct Event {
    int unk00;                          // 00
    int pad04;                          // 04
    long long error;                    // 08
    bnet::InlineString<500> text;       // 10
};
static_assert(offsetof(Event, text) == 0x10 && sizeof(Event) == 0x218, "Event layout");
struct EventList;
struct Client {
    char unk000[0x18];                  // 000
    char events[0x668];                 // 018  an EventList
    char lock[0x28];                    // 680  a critical section
};
static_assert(offsetof(Client, lock) == 0x680, "Client layout");
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_47460(bnet::InlineString<500>* self, const char* text, size_t length);  // 141347460: Append
extern "C" void bnet_FixedVector_push_back_491f0(EventList* self, const Event* event);  // 1413491f0: push_back
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

struct Locked {
    void* lock;
    __forceinline explicit Locked(void* section) : lock(section) {
        if (lock)
            bnet_CriticalSection_Lock(lock);
    }
    __forceinline ~Locked() {
        if (lock)
            bnet_CriticalSection_Unlock(lock);
    }
};

extern "C" void sub_1413486a0(Client* self, int unk00, long long error, const char* text) {
    Locked locked(self->lock);
    Event event;
    event.unk00 = unk00;
    event.error = error;
    event.text.Clear();
    if (text)
        FixedString_Append_47460(&event.text, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    bnet_FixedVector_push_back_491f0((EventList*)self->events, &event);
}
