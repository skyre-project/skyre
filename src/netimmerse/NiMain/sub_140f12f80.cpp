// name: UpdateRegisteredObjects  // src: GUESS (confidence: low) (locks a global table, calls each entry's vfunc+0x10 with ctx, scale, then unlocks)
// Locks a global object table, calls each entry's vfunc+0x10 with (entry, a1, f), then unlocks.
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140f12f80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12f80_ctx;
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" char DAT_14331db00[];
extern "C" unsigned short DAT_1420cf192;
extern "C" char* DAT_1420cf188;

extern "C" void sub_140f12f80(Opaque_140f12f80_ctx* ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    EnterCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    unsigned int idx = 0;  // src: GUESS (high)
    if ((unsigned short)idx < g_ResetGlobalRefArray_short) {
        do {
            // Each table entry is a polymorphic object; vfunc slot 2 (+0x10) is invoked on it.
            void* obj = *(void**)(g_ResetGlobalRefArray_pRefObj + 8 * idx);  // src: GUESS (medium)
            (*(void (**)(void*, void*, float))(*(char**)obj + 0x10))(obj, ctx, scale);
            idx++;
        } while (idx < g_ResetGlobalRefArray_short);
    }
    LeaveCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
