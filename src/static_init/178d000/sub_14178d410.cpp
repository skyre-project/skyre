// name: ITempEffectFactory_InitVtable  // src: GUESS (confidence: low) (swaps a global vtable pointer around a call, then returns the ITempEffectFactory vtable)
// Swaps the global factory vtable around sub_1404a97c0(0) and returns the ITempEffectFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418d8468[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b2ff0;
extern "C" void ITempEffectFactory_UnregisterFactory(int);  // 1404a97c0

extern "C" void** sub_14178d410(void) {
    try {
        g_ConcreteTempEffectFactory_BSTerrainEffect_0 = ConcreteTempEffectFactory_BSTerrainEffect_0_vftable;
        ITempEffectFactory_UnregisterFactory(0);
        g_ConcreteTempEffectFactory_BSTerrainEffect_0 = ITempEffectFactory_vftable;
        return (void**)ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
}
