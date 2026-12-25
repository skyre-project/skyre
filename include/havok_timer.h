// havok_timer.h -- the marks Havok leaves for its profiler: each thread has a buffer that takes the name and the processor's
// time at the start and at the end of a piece of work, until it is full.
// src: GUESS (confidence: high) (the inlined code in the functions with such names; the names start with T for a timer's start, E for the end)
#pragma once
#include <stddef.h>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;  // TLS slot of the buffer

namespace havok {

struct TimerMark {
    const char* name;
    unsigned int time;
};
struct TimerBuffer {
    void* unk00;
    TimerMark* position;  // 08
    void* unk10;
    TimerMark* end;       // 18
};
static_assert(offsetof(TimerBuffer, end) == 0x18, "TimerBuffer layout");

__forceinline void MarkTime(const char* name) {
    TimerBuffer* buffer = (TimerBuffer*)TlsGetValue(DAT_14325a8e0);
    TimerMark* mark = buffer->position;
    if (mark < buffer->end) {
        mark->name = name;
        mark->time = (unsigned int)__rdtsc();
        buffer->position = mark + 1;
    }
}

struct TimerScope {
    __forceinline explicit TimerScope(const char* name) { MarkTime(name); }
    __forceinline ~TimerScope() { MarkTime("Et"); }
};

}  // namespace havok
