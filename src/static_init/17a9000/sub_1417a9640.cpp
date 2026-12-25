// name: RegisterStaticGlobals  // src: GUESS (confidence: low) (static-init sequence: sets a global flag, runs three init calls, then tail-calls a final init; no cl)
// sub_1417a9640: init DAT_1432584d0 (flag=1), run sub_140ce0ca0/0f30/9727f0 on globals, then tail-call sub_1403eb2c0.
#include "global_names.h"  // global names
extern "C" void BSTArray_ReleaseRefCountedEntries_73680(void* p, bool flag);  // 140973680
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void sub_1409727f0(void* p);
extern "C" void BSTArray_Clear_eb2c0(void* p);  // 1403eb2c0
extern "C" char DAT_1432584d0[];
extern "C" char DAT_1432584e0[];
extern "C" char DAT_1432584b8[];
extern "C" char DAT_1432584a0[];

extern "C" long long sub_1417a9640() {
    try {
        BSTArray_ReleaseRefCountedEntries_73680(g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator, true);
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        sub_1409727f0(g_PreloadTextureStreams_BSTArrayHeapAllocator);
        BSTArray_Clear_eb2c0(g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
