// name: DirectX::_GetWIC  // src: FO4_PDB (DirectX::_GetWIC, confidence: high; stands at the same place in 7 paired functions; 1 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Lazily creates a COM object once and caches it in DAT_1433364d8.
#include "global_names.h"  // global names
struct Opaque_141020aa0_instance;
extern "C" void* DAT_1433364d8;
extern "C" char DAT_141a753d8[];
extern "C" char DAT_141a75d10[];
extern "C" __declspec(dllimport) long CoCreateInstance(void*, void*, unsigned int, void*, void**);

extern "C" void* sub_141020aa0(void) {
    Opaque_141020aa0_instance* instance = (Opaque_141020aa0_instance*)(g_BSShaderManager_ctor_data);  // src: GUESS (medium)
    if (!instance) {
        // Create on first use; clear the cache if creation fails so a later call retries.
        if (CoCreateInstance(Table_MemoryManager_GetComInstance, 0, 1u, Table_MemoryManager_GetComInstance_2, &g_BSShaderManager_ctor_data) >= 0)
            return g_BSShaderManager_ctor_data;
        g_BSShaderManager_ctor_data = 0;
        return 0;
    }
    return instance;  // src: GUESS (low)
}
