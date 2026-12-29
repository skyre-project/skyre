// name: hkMultiThreadCheck::isMarkedForWriteImpl  // src: HAVOK_SDK (declared in hkMultiThreadCheck.h; whether the thread id in the check is this thread's)
// sub_140aa9960: if (a1->flags8 & 0x8000) or no global CS -> 1; else enter CS, return (*(u32*)a1 == sub_140ab37b0()), leave CS.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa9960_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkMultiThreadCheck, field names from there)
struct Struct_140aa9960_a1 {
    unsigned int threadId;  // 00
    unsigned char _pad_4[0x4];
    unsigned short markCount;  // 08
    unsigned char _pad_A[0x2];
};
static_assert(sizeof(Struct_140aa9960_a1) == 0xC, "Struct_140aa9960_a1 layout");
}

extern "C" void* DAT_14325a8f8;
extern "C" unsigned long long hkThread_getMyThreadId();  // 140ab37b0

extern "C" char sub_140aa9960(Struct_140aa9960_a1* a1) {
    if (a1->markCount & 0x8000)
        return 1;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)hkMultiThreadCheck_m_criticalSection;
    if (!cs)
        return 1;
    EnterCriticalSection(cs);
    bool r = a1->threadId == hkThread_getMyThreadId();
    LeaveCriticalSection(cs);
    return r;
}
