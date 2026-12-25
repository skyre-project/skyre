// hkMultiThreadCheck -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325a980), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkMultiThreadCheck/hkMultiThreadCheck.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkMultiThreadCheck {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t threadId;                        // 00
    int32_t stackTraceId;                     // 04
    uint16_t markCount;                       // 08
    uint16_t markBitStack;                    // 0A

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void enableChecks();                     // sub_140aa96a0
};

static_assert(sizeof(hkMultiThreadCheck) == 0xC, "hkMultiThreadCheck layout");
static_assert(offsetof(hkMultiThreadCheck, threadId) == 0x00, "hkMultiThreadCheck layout");
static_assert(offsetof(hkMultiThreadCheck, stackTraceId) == 0x04, "hkMultiThreadCheck layout");
static_assert(offsetof(hkMultiThreadCheck, markCount) == 0x08, "hkMultiThreadCheck layout");
static_assert(offsetof(hkMultiThreadCheck, markBitStack) == 0x0A, "hkMultiThreadCheck layout");
