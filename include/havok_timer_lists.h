// havok_timer_lists.h -- two more kinds of marks for Havok's profiler (see havok_timer.h): a list of timers, where every mark ends
// the part before it, and counters.
// src: GUESS (confidence: high) (the inlined code; the names start with L for a list, S for its next part, l for its end, M for a counter)
#pragma once
#include "havok_timer.h"

namespace havok {

struct TimerListMark {
    const char* name;       // 00
    unsigned int time;      // 08
    const char* firstPart;  // 10
};
static_assert(sizeof(TimerListMark) == 0x18, "TimerListMark layout");

__forceinline void MarkTimeList(const char* name, const char* firstPart) {
    TimerBuffer* buffer = (TimerBuffer*)TlsGetValue(DAT_14325a8e0);
    TimerMark* position = buffer->position;
    if (position < buffer->end) {
        auto* mark = (TimerListMark*)position;
        mark->name = name;
        mark->firstPart = firstPart;
        mark->time = (unsigned int)__rdtsc();
        buffer->position = (TimerMark*)(mark + 1);
    }
}
__forceinline void MarkNextPart(const char* name) { MarkTime(name); }
__forceinline void MarkTimeListEnd() { MarkTime("lt"); }

__forceinline void MarkCounter(const char* name, float value) {
    TimerBuffer* buffer = (TimerBuffer*)TlsGetValue(DAT_14325a8e0);
    TimerMark* mark = buffer->position;
    if (mark < buffer->end) {
        mark->name = name;
        *(float*)&mark->time = value;
        buffer->position = mark + 1;
    }
}

}  // namespace havok
