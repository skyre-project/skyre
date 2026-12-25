// name: ReleaseGlobalTrackedEntry  // src: GUESS (confidence: low) (locks g_cs, scans global pointer array for target, decrements refcount at entry+8, frees on last rel)
// sub_140f12ed0: lock g_cs, find target in the global ptr array, release its refcounted entry, unlock.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140f12ed0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12ed0_target;

extern "C" char DAT_14331db00[];
extern "C" unsigned short DAT_1420cf192;
extern "C" void* DAT_1420cf188;
extern "C" char DAT_1420cf180[];
extern "C" void* NiTObjectArray_NiPointer_RemoveAtAndFill(void*, void*, unsigned int);  // 140f133d0

extern "C" void sub_140f12ed0(Opaque_140f12ed0_target* target /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    unsigned int idx = 0;  // src: GUESS (medium) index of match in array
    unsigned short count = g_ResetGlobalRefArray_short;  // src: GUESS (medium) array length
    if (count) {
        void** slot = (void**)g_ResetGlobalRefArray_pRefObj;  // src: GUESS (medium) array cursor
        do {
            if (*slot == target)
                goto found;
            idx++;
            slot++;
        } while (idx < count);
    }
    goto leave;
found: {
    NiRefObject* entry = 0;  // src: GUESS (medium) refcounted entry
    NiTObjectArray_NiPointer_RemoveAtAndFill(g_NiTObjectArray_NiPointer_NiMetricsOutputModule, &entry, idx);
    // refcount at +8; free via vtable slot 1 when last reference drops
    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
        entry->DeleteThis();
}
leave:
    LeaveCriticalSection((LPCRITICAL_SECTION)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
