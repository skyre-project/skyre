// name: Papyrus_Actor_PathToReference  // src: EXE (Papyrus native registration "Actor"."PathToReference")
// sub_140a017f0: build path to destination; on failure report the error, notify via vtable+0x158, release the Variant, return 1.
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
struct Variant;
extern "C" void* DAT_143259048;
extern "C" char DAT_141995760[];
extern "C" char DAT_141995778[];
extern "C" char SkyrimScript_PathingCallbackMgr_AddLatent(void* g, int v, BSScript__Internal__VirtualMachine* owner, unsigned a2);  // 1409c1d40
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
struct VGuard {
    long long v[2];
    ~VGuard() { BSScript_Variable_Cleanup(v); }
};

// Reports the failure message and notifies the owner through its vtable.
__forceinline void notify_fail(void* obj /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */,
                               void* out /* src: GUESS (low) */, char* msg /* src: GUESS (medium) */) {
    SkyrimScript_LogFormError((TESForm*)out, msg, (BSScript__IVirtualMachine*)obj, flags, 2);
    VGuard g;
    g.v[0] = 5;
    g.v[1] = 0;
    (*(void (**)(void*, unsigned, void*))(*(char**)obj + 0x158))(obj, flags, g.v);
}
}

extern "C" char sub_140a017f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* out /* src: GUESS (low) */, TESObjectREFR* src /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    if (src) {
        int path_index = out->SetPathfindingGoalWithEvent(src, scale);  // -1 means the path could not be built (src: GUESS (low))
        if (path_index != -1 && SkyrimScript_PathingCallbackMgr_AddLatent(GameScript_PathingCallbackMgr_pInstance, path_index /* src: GUESS (low) */, self, flags)) {
            return 1;
        }
        notify_fail(self, flags, out, str_CouldNotBuildPath);
        return 1;
    }
    notify_fail(self, flags, out, str_DestinationIsNoneCannotPathToNone);
    return 1;
}
