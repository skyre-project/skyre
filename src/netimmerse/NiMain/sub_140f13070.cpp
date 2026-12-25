// name: ProcessRegisteredObjects  // src: GUESS (confidence: low) (locks global CS, loops over a registry array, calls vfunc+0x20 on each element with context)
// sub_140f13070: lock global CS, invoke vfunc+0x20 on each registered object with a1, unlock.
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140f13070_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f13070_context;

extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" char DAT_14331db00[];
extern "C" void* DAT_1420cf188;
extern "C" unsigned short DAT_1420cf192;

extern "C" void sub_140f13070(Opaque_140f13070_context* context /* src: GUESS (low) */) {
    unsigned int index;  // src: GUESS (high)
    // Hold the global lock while each registered object gets its callback.
    EnterCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    index = 0;
    while (index < g_ResetGlobalRefArray_short) {
        void* obj = ((void**)g_ResetGlobalRefArray_pRefObj)[index];  // src: GUESS (medium)
        (*(void (**)(void*, void*))(*(char**)obj + 0x20))(obj, context);
        index = (unsigned short)(g_ResetGlobalRefArray_short == 0 ? 0 : index) + 1;
        index = index;
    }
    LeaveCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
