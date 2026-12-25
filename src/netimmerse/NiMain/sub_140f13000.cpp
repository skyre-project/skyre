// name: UpdateRegisteredObjects  // src: GUESS (confidence: low) (locks a global CS, loops a global array calling vtable+0x18 with context)
// Enters CS 0x14331db00, calls vtable+0x18 on each entry of the global array (count is a word), leaves CS.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" char DAT_14331db00[];
extern "C" void* DAT_1420cf188;
extern "C" unsigned short DAT_1420cf192;

extern "C" void sub_140f13000(char* context /* src: GUESS (low) */) {
    EnterCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    for (unsigned i = 0; i < g_ResetGlobalRefArray_short; i++) {  // src: GUESS (high) loop index
        void* obj = ((void**)g_ResetGlobalRefArray_pRefObj)[i];  // src: GUESS (medium) array entry
        (*(void (**)(void*, char*))(*(char**)obj + 0x18))(obj, context);
    }
    LeaveCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
