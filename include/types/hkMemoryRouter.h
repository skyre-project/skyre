// hkMemoryRouter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkMemoryRouter/hkMemoryRouter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkLifoAllocator.h"

struct hkMemoryAllocator;

struct hkMemoryRouter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkLifoAllocator stack;                    // 00
    hkMemoryAllocator* temp;                  // 50
    hkMemoryAllocator* heap;                  // 58
    hkMemoryAllocator* debug;                 // 60
    hkMemoryAllocator* solver;                // 68
    void* userData;                           // 70

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long resetPeakMemoryStatistics();   // sub_140aa3930
};

static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, stack) == 0x00, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, temp) == 0x50, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, debug) == 0x60, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, solver) == 0x68, "hkMemoryRouter layout");
static_assert(offsetof(hkMemoryRouter, userData) == 0x70, "hkMemoryRouter layout");
