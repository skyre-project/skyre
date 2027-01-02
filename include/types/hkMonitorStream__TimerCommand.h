// hkMonitorStream::TimerCommand -- one measurement in the stream: the name of the timer and the time.
// The stream is a row of them; hkMonitorStream::end says where the next one goes.
// src: SHAPE (every timer in the Havok code writes it like this; the name of the struct is ours)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkMonitorStream__TimerCommand {
    const char* name;                         // 00  "Tt..." begins a timer, "Et" ends it, "St..." splits it
    uint32_t timeStamp;                       // 08  low part of the processor's clock
    uint32_t pad0C;                           // 0C
    uint8_t next[0x8];                        // 10  the next entry starts here
};

static_assert(sizeof(hkMonitorStream__TimerCommand) == 0x18, "hkMonitorStream__TimerCommand layout");
static_assert(offsetof(hkMonitorStream__TimerCommand, timeStamp) == 0x08, "hkMonitorStream__TimerCommand layout");
static_assert(offsetof(hkMonitorStream__TimerCommand, next) == 0x10, "hkMonitorStream__TimerCommand layout");
