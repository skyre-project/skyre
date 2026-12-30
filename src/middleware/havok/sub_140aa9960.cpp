// name: hkMultiThreadCheck::isMarkedForWriteImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; whether the thread id in the check is this thread's)
// sub_140aa9960: if (a1->flags8 & 0x8000) or no global CS -> 1; else enter CS, return (*(u32*)a1 == sub_140ab37b0()), leave CS.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_nested.h"


extern "C" void* DAT_14325a8f8;
extern "C" unsigned long long hkThread_getMyThreadId();  // 140ab37b0

extern "C" char sub_140aa9960(clib::hkMultiThreadCheck* check /* src: GUESS (high) */) {
    if (check->markCount & 0x8000)
        return 1;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)hkMultiThreadCheck_m_criticalSection;
    if (!cs)
        return 1;
    EnterCriticalSection(cs);
    bool r = check->threadId == hkThread_getMyThreadId();
    LeaveCriticalSection(cs);
    return r;
}
