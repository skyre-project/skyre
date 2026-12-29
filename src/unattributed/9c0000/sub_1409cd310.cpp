// name: ShutdownSlotOwner  // src: GUESS (confidence: low) (sets vtable at *self, calls ReleaseSlotRefs on self+4, clears a global, returns result)
// sub_1409cd310: set vtable at *a1, call sub_1409cdfd0(a1+4, nullsub_324, true), clear global, return result.
#include "types/SkyrimScript__SoundCallbackMgr.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14198cd18[];
extern "C" void* DAT_143259130;
extern "C" void EmptyFunction_ce440(void*, void*);  // 1409ce440
extern "C" long long SkyrimScript_SoundCallbackMgr_ClearCallbacks(void* self, void* fn, bool flag);  // 1409cdfd0

extern "C" long long sub_1409cd310(SkyrimScript__SoundCallbackMgr* self /* src: GUESS (medium) */) {
    long long callResult;  // src: GUESS (high) (return value of sub_1409cdfd0)
    *((void**)self) = SkyrimScript_SoundCallbackMgr_vftable;
    try {
        callResult = SkyrimScript_SoundCallbackMgr_ClearCallbacks((void**)self + 4, (void*)EmptyFunction_ce440, true);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    GameScript_SoundCallbackMgr_pInstance = 0;
    return callResult;  // src: GUESS (low)
}
