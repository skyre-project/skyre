// LocationDiscoveryToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocationDiscoveryToMiscStatHandler.h
#include "types/LocationDiscoveryToMiscStatHandler.h"
#include "types/LocationDiscovery__Event.h"
#include "types/_A0x76ca921f__LocationDiscoveryToMiscStatHandler.h"
#include <windows.h>
#include <string.h>
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" char DAT_1431a5010[];
extern "C" char DAT_1431a5360[];
extern "C" char DAT_141915ae8[];

// sub_14066e330  name: LocationDiscoveryToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<LocationDiscovery::Event>::ProcessEvent, slot 1 of vtable 141915ad8 by the exe's RTTI)
// The first argument is never read; the second supplies a string at offset 8.
// sub_14066e330: registers DLC2SolstheimWorld-gated global key notifications; returns 0.
BSEventNotifyControl LocationDiscoveryToMiscStatHandler::ProcessEvent(LocationDiscovery__Event* info /* src: GUESS (low) */) {
    SKD_FN(14066e330);
    _A0x76ca921f__LocationDiscoveryToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__LocationDiscoveryToMiscStatHandler*)this;
    MiscStatManager_Increment(TESTrackedEvents_strLocationsDiscovered, 1);
    if (!crt_strcmp(info->worldspaceID, str_DLC2SolstheimWorld))
        MiscStatManager_Increment(g_strSolstheimLocationsDiscovered, 1);
    return BSEventNotifyControl::kContinue;
}
