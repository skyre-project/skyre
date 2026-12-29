// name: RaceSexMenu::ReleasePreloadedAssets  // src: GUESS (confidence: medium) (releases the menu's preloaded slot meshes, texture streams and head part data; called when it closes)
// Clears two global pointer tables via per-slot callbacks, then tail-calls sub_140973680(&DAT_1432584d0, 0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void NiPointer_Release_9adc0(void* slot /* src: GUESS (low) */);  // 14019adc0
extern "C" void BSTSmartPointer_Release_4da80(void* slot /* src: GUESS (low) */);  // 14024da80
extern "C" void BSTArray_ReleaseRefCountedEntries_73680(void* a, char b);  // 140973680

extern "C" void* DAT_1432584a0;
extern "C" int DAT_1432584b0;
extern "C" void* DAT_1432584b8;
extern "C" int DAT_1432584c8;
extern "C" char DAT_1432584d0[];

extern "C" void sub_14096ada0() {
    void** tableA = (void**)g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator;  // src: GUESS (medium)
    if (g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator) {
        if (g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase) {
            unsigned int countA = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase;  // src: GUESS (medium)
            do {
                NiPointer_Release_9adc0(tableA++);
                --countA;
            } while (countA);
        }
        g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase = 0;  // reset count so the table is not walked again
    }
    void** tableB = (void**)g_PreloadTextureStreams_BSTArrayHeapAllocator;  // src: GUESS (medium)
    if (g_PreloadTextureStreams_BSTArrayHeapAllocator) {
        if (g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2) {
            unsigned int countB = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2;  // src: GUESS (medium)
            do {
                BSTSmartPointer_Release_4da80(tableB++);
                --countB;
            } while (countB);
        }
        g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2 = 0;  // reset count so the table is not walked again
    }
    BSTArray_ReleaseRefCountedEntries_73680(g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator, 0);
}
