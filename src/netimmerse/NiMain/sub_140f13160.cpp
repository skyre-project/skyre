// name: ProcessRegisteredObjects  // src: GUESS (confidence: low) (locks a global critical section, loops over a registered array, calls virtual slot 0x30 on each entr)
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" char DAT_14331db00[];
extern "C" char* DAT_1420cf188;
extern "C" unsigned short DAT_1420cf192;

extern "C" void sub_140f13160() {
    // Hold the global lock while every registered entry is visited.
    EnterCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    for (unsigned int index = 0; index < g_ResetGlobalRefArray_short; index++) {  // src: GUESS (medium)
        void* entry = ((void**)g_ResetGlobalRefArray_pRefObj)[index];  // src: GUESS (medium)
        // Virtual slot 0x30 (index 6) is invoked on each entry.
        (*(void (**)(void*))(*(char**)entry + 0x30))(entry);
    }
    LeaveCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
