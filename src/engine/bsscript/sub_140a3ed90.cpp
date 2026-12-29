// name: Papyrus_Cell_Reset  // src: EXE (Papyrus native registration "Cell"."Reset")
// sub_140a3ed90: if sub_1401a2200(global, a3, 0) then log via sub_1409cf6e0; tail-call sub_1402be610(a3, -1, 0).
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TES;
struct TESForm;
struct TESObjectCELL;

struct VObj;

extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" char DAT_1419a73c0[];
extern "C" long long DAT_1432303b8;
extern "C" long long TESObjectCELL_SetDetachTime_be610(TESObjectCELL* self, unsigned int enable, char force) throw(...);  // 1402be610 TESObjectCELL::SetDetachTime

// body: MUDCRAB (unmapped/support/Obja3ed90.cpp)
extern "C" void sub_140a3ed90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESObjectCELL* item /* src: GUESS (medium) */) {
    // Check the item against the global; if it matches, report it before the final call.
    if (TES_IsCellLoaded((TES*)g_tes, item, 0))
        SkyrimScript_LogFormError((const TESForm*)item, str_IsLoadedOrBufferedToBeLoadedResettingWillBe, self, flags, 1);
    TESObjectCELL_SetDetachTime_be610(item, 0xFFFFFFFF, 0);
}
