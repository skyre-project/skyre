// hkServerProcessHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkCommandRouter.h"

struct hkProcess;
struct hkProcessContext;

struct hkServerProcessHandler {
    void* __vftable;                          // 00
    unsigned char _pad_8[0x40];
    hkCommandRouter commandRouter;            // 48
    clib::hkArrayOf<hkProcess*> processList;  // 70
    clib::hkArrayOf<hkProcessContext*> contexts; // 80
};

static_assert(sizeof(hkServerProcessHandler) == 0x90, "hkServerProcessHandler layout");
static_assert(offsetof(hkServerProcessHandler, __vftable) == 0x00, "hkServerProcessHandler layout");
static_assert(offsetof(hkServerProcessHandler, commandRouter) == 0x48, "hkServerProcessHandler layout");
static_assert(offsetof(hkServerProcessHandler, processList) == 0x70, "hkServerProcessHandler layout");
static_assert(offsetof(hkServerProcessHandler, contexts) == 0x80, "hkServerProcessHandler layout");
