// name: NiRefObjectArray_Append  // src: GUESS (confidence: low) (Critical-section-guarded append to a global NiTArray with refcount increment and release via vtable )
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140f12e10: EnterCriticalSection-guarded list insert + refcount release of a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14331db00[];
extern "C" char DAT_1420cf180[];
extern "C" unsigned short DAT_1420cf190;
extern "C" unsigned short DAT_1420cf192;
extern "C" unsigned short DAT_1420cf196;
extern "C" void NiTObjectArray_SetSize_13610(void*, unsigned int);  // 140f13610
extern "C" void NiTArray_NiPointer_SetAt(void*, unsigned int, void*);  // 140f134f0

namespace {
struct CSGuard {
    CSGuard() { EnterCriticalSection((CRITICAL_SECTION*)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION); }
    ~CSGuard() { LeaveCriticalSection((CRITICAL_SECTION*)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION); }
};
}

extern "C" void sub_140f12e10(volatile long* refObj /* src: GUESS (medium) refcounted object */) {
    CSGuard g;
    volatile long* entry = refObj;  // address passed to the array insert (src: GUESS (low))
    volatile long* refCount = refObj + 2;  // refcount field at offset 8 (src: GUESS (low))
    if (refObj)
        _InterlockedIncrement(refCount);
    unsigned int count = g_ResetGlobalRefArray_short;  // src: GUESS (medium) current array size
    if (count >= g_NiRefObjectArray_Append_short)
        NiTObjectArray_SetSize_13610(g_NiTObjectArray_NiPointer_NiMetricsOutputModule, count + g_NiRefObjectArray_Append_short_2);
    NiTArray_NiPointer_SetAt(g_NiTObjectArray_NiPointer_NiMetricsOutputModule, count, &entry);  // src: GUESS (low)
    if (refObj && _InterlockedExchangeAdd(refCount, -1) == 1)
        // vtable slot at offset 8 is the release/destroy call when the count hits zero
        ((NiRefObject*)refObj)->DeleteThis();
}
