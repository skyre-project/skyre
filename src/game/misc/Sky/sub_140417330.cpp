// name: Sky::GetRegionForWeather  // src: FO4_PDB (Sky::GetRegionForWeather, obj order: same position between paired neighbours, sim 1.00)
// sub_140417330: returns sub_1402bf310(*(DAT_1432303b8+0xC0)) or the DAT_1421a36f0+0x48 fallback when null.
#include "types/TESRegion.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerRegionState.h"
#include "types/TES.h"
#include "global_names.h"  // global names
extern "C" TESRegion* TESObjectCELL_GetSkyRegion(TESObjectCELL* p);  // 1402bf310
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerRegionState* DAT_1421a36f0;  // class: PlayerRegionState (te: heap scan)

extern "C" TESRegion* /* src: FO4_PDB */ sub_140417330() {
    TESObjectCELL* obj = (TESObjectCELL*)(*(void**)&g_tes->interiorCell);  // src: GUESS (low) (value loaded from global +0xC0)
    if (!obj)
        return (TESRegion*)((*(void**)&PlayerRegionState_pInstance->lastKnownWeatherRegion));
    TESRegion* found = TESObjectCELL_GetSkyRegion(obj);  // src: GUESS (low) (result of sub_1402bf310 call)
    if (!found)
        return (TESRegion*)((*(void**)&PlayerRegionState_pInstance->lastKnownWeatherRegion));
    return found;  // src: GUESS (low)
}
