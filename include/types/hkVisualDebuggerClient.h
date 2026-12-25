// hkVisualDebuggerClient -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkServerProcessHandler;
struct hkSocket;

struct hkVisualDebuggerClient {
    hkSocket* socket;                         // 00
    hkServerProcessHandler* processHandler;   // 08
};

static_assert(sizeof(hkVisualDebuggerClient) == 0x10, "hkVisualDebuggerClient layout");
static_assert(offsetof(hkVisualDebuggerClient, socket) == 0x00, "hkVisualDebuggerClient layout");
static_assert(offsetof(hkVisualDebuggerClient, processHandler) == 0x08, "hkVisualDebuggerClient layout");
