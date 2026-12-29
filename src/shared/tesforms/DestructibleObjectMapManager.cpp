// DestructibleObjectMapManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DestructibleObjectMapManager.h
#include "types/DestructibleObjectMapManager.h"
#include "types/Struct_1401d5130.h"
extern "C" long long Destructible_QDestructibleObjects(void);  // 1401d6d50
extern "C" void NiTMapBase_RemoveAll_d6f00(void*);  // 1401d6f00

// sub_1401d26b0  name: DestructibleObjectMapManager::KillSDM  // src: FO4_PDB (DestructibleObjectMapManager::KillSDM, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// sub_1401d26b0 (SkyrimSE.exe 1.7.104.0): thunk: v = f(); g(v) -- tail-jumps to g
// static
void DestructibleObjectMapManager::KillSDM() {
    SKD_FN(1401d26b0);
    Struct_1401d5130* value = (Struct_1401d5130*)Destructible_QDestructibleObjects();  // src: GUESS (low) return value passed straight through
    NiTMapBase_RemoveAll_d6f00(value);
}
