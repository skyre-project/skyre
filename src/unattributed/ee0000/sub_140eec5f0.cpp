// name: ProcessDeferredReleaseQueue  // src: GUESS (confidence: medium) (time-budgeted loop releases refcounted entries from a queue under a recursive lock, called from Main)
// sub_140eec5f0: spin-lock-style throttled cache trim; returns thread id / cmpxchg result.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSTSmartPointerArray_Resize_ecbb0(char* self, unsigned n);  // 140eecbb0
extern "C" void sub_140eecad0(char* self, void** out, unsigned n);

extern "C" char DAT_14331c630[];
extern "C" char DAT_14331c634[];
extern "C" char DAT_14331c628[];
extern "C" char DAT_14331c638[];
extern "C" char DAT_14331c640[];
extern "C" char DAT_1420cee00[];
extern "C" char DAT_1420cee1c[];
extern "C" char DAT_1420cee1a[];
extern "C" char DAT_1420cee08[];
extern "C" char DAT_1420ccad4[];
extern "C" char DAT_1419f5580[];

struct RcObj {
    void** vt;
    volatile long rc;
};

extern "C" DWORD sub_140eec5f0() {
    BSRecursiveLock_Lock(g_RefHandleTable_BindSlotRef_lock, 0);  // the lock first: the counts below are shared state
    float window = *(float*)g_ProcessDeferredReleaseQueue_float;  // src: GUESS (low) time window scale
    unsigned remaining = *(unsigned short*)g_RefHandleTable_BindSlotRef_count;  // src: GUESS (medium) entries left to trim
    if (remaining > 0xC8) {
        window = window + *(float*)kFloat_0p02;
    }
    *(long long*)g_ProcessDeferredReleaseQueue_ptr = BSPrecisionTimer_GetTimer();
    *(long long*)g_ProcessDeferredReleaseQueue_ptr_2 = *(float*)BSPrecisionTimer_fFrequencyMS * window;
    g_ProcessDeferredReleaseQueue_flag[0] = 1;
    while (remaining != 0) {
        long long nowTicks = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) current tick count
        if (nowTicks - *(long long*)g_ProcessDeferredReleaseQueue_ptr > *(long long*)g_ProcessDeferredReleaseQueue_ptr_2)
            break;
        RcObj* obj = 0;  // src: GUESS (medium) entry being released
        sub_140eecad0(g_NiTObjectArray_NiPointer_NiRefObject, (void**)&obj, remaining - 1);
        if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
        --remaining;
    }
    g_ProcessDeferredReleaseQueue_flag[0] = 0;
    if (remaining == 0 && *(unsigned short*)g_RefHandleTable_BindSlotRef_int > 0x64) {
        BSTSmartPointerArray_Resize_ecbb0(g_NiTObjectArray_NiPointer_NiRefObject, remaining + 0x64);
    }
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) owner id compared against lock word
    if (*(volatile long*)g_RefHandleTable_BindSlotRef_lock == (long)threadId) {
        if (*(volatile long*)g_RefHandleTable_BindSlotRef_int_2 == 1) {
            *(volatile long*)g_RefHandleTable_BindSlotRef_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)g_RefHandleTable_BindSlotRef_int_2, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)g_RefHandleTable_BindSlotRef_int_2);
        }
    }
    return threadId;  // src: GUESS (low)
}
