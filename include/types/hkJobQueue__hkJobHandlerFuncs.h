// hkJobQueue::hkJobHandlerFuncs -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkJobQueue__hkJobHandlerFuncs {
    void* processJobFuncs;                    // 00
    int32_t numProcessJobFuncs;               // 08
    unsigned char _pad_C[0x4];
    void* popJobFunc;                         // 10
    void* finishJobFunc;                      // 18
};

static_assert(sizeof(hkJobQueue__hkJobHandlerFuncs) == 0x20, "hkJobQueue__hkJobHandlerFuncs layout");
static_assert(offsetof(hkJobQueue__hkJobHandlerFuncs, processJobFuncs) == 0x00, "hkJobQueue__hkJobHandlerFuncs layout");
static_assert(offsetof(hkJobQueue__hkJobHandlerFuncs, numProcessJobFuncs) == 0x08, "hkJobQueue__hkJobHandlerFuncs layout");
static_assert(offsetof(hkJobQueue__hkJobHandlerFuncs, popJobFunc) == 0x10, "hkJobQueue__hkJobHandlerFuncs layout");
static_assert(offsetof(hkJobQueue__hkJobHandlerFuncs, finishJobFunc) == 0x18, "hkJobQueue__hkJobHandlerFuncs layout");
