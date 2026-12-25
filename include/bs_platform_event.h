// bs_platform_event.h -- an answer of the Bethesda.net platform as BSPlatform's event handlers get it: a std::shared_ptr to
// the event, which every handler takes by value (it lets go of it at the end), and the copies they make of it.
// Layout of the pointer src: CRT_LIB (MSVC std::shared_ptr); event fields src: GUESS (confidence: medium) (what the handlers read).
#pragma once
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"

namespace platform {

// The part all events have.
struct Event {
    int kind;                      // 00  which answer it is
    unsigned char _pad_04[0x4];
    BSString name;                 // 08
    int result;                    // 18  0: done
    unsigned char _pad_1C[0xC];
    BSString unk28;                // 28
};
static_assert(offsetof(Event, name) == 0x8 && offsetof(Event, result) == 0x18 && sizeof(Event) == 0x38, "platform event layout");

struct SharedEvent {  // std::shared_ptr<Event>
    Event* object;         // 00
    msvc::RefCount* count;  // 08
};
static_assert(sizeof(SharedEvent) == 0x10, "std::shared_ptr layout");

// std::shared_ptr(const shared_ptr&)
__forceinline void Copy(SharedEvent* to, const SharedEvent* from) {
    to->object = nullptr;
    to->count = nullptr;
    if (from->count)
        _InterlockedIncrement(&from->count->uses);
    to->object = from->object;
    to->count = from->count;
}

// The same, where retail does not clear the copy first.
__forceinline void CopyOver(SharedEvent* to, const SharedEvent* from) {
    if (from->count)
        _InterlockedIncrement(&from->count->uses);
    to->object = from->object;
    to->count = from->count;
}

// ~shared_ptr, inlined
__forceinline void Release(SharedEvent* event) {
    if (event->count)
        event->count->Release();
}

// A handler that takes its own copy of the event.
template <class Handler> __forceinline auto Pass(const SharedEvent* original, Handler handler) {
    SharedEvent event;
    Copy(&event, original);
    return handler(&event);
}

}  // namespace platform
