// name: UpdateRegisteredObjects  // src: GUESS (confidence: low) (locks a global critical section, loops a registry calling vfunc+0x28 with context, scale)
// Enters a global critical section, calls vfunc+0x28 on each registered object with (a1, f), then leaves the section.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140f130e0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f130e0_context;

extern "C" char DAT_14331db00[];
extern "C" unsigned short DAT_1420cf192;
extern "C" char* DAT_1420cf188;

extern "C" void sub_140f130e0(Opaque_140f130e0_context* context /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    unsigned index;  // src: GUESS (high)
    EnterCriticalSection((LPCRITICAL_SECTION)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    index = 0;
    if ((unsigned short)index < g_ResetGlobalRefArray_short) {
        do {
            void* entry = *(void**)(g_ResetGlobalRefArray_pRefObj + 8 * (size_t)index);  // src: GUESS (medium)
            (*(void (**)(void*, void*, float))(*(char**)entry + 0x28))(entry, context, scale);
            index = index + 1;
        } while (index < (unsigned)g_ResetGlobalRefArray_short);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
