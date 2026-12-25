// sce_pad_init.h -- the start of the DualShock 4 pad library (libScePad), the same for its two versions of the function
#pragma once
#include <stdlib.h>
#include <windows.h>
#include <mmsystem.h>
#include "sce_pad_status.h"

using ScePadAllocate = void* (*)(size_t size);
using ScePadFree = void (*)(void* block);

extern "C" void sub_140ea9b00(ScePadFree function);
extern "C" void sub_140ea9ae0(ScePadAllocate function);
extern "C" void sub_140ea9d20(unsigned timerPeriod);
extern "C" bool crt_initPadLibrary();  // 140ea5c00: _initPadLibrary

// The timer gets as fine as the system can do it.
static __forceinline int ScePadStart(ScePadAllocate allocate, ScePadFree free) {
    sub_140ea9b00(free);
    sub_140ea9ae0(allocate);

    unsigned period = 1;
    TIMECAPS capabilities;
    if (timeGetDevCaps(&capabilities, sizeof(capabilities)) == TIMERR_NOERROR && capabilities.wPeriodMin > period)
        period = capabilities.wPeriodMin;
    sub_140ea9d20(period);

    if (!crt_initPadLibrary())
        return kScePadFatal;
    DAT_1432768f6 = true;
    return 0;
}
