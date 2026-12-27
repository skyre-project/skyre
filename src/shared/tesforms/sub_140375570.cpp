#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names
// name: DisplaySaveCacheStatus_Execute  // src: EXE (script command table entry 142094d90 "DisplaySaveCacheStatus": its execute function)
// Logs "Display SaveLoadManager cache status:" and dumps the SaveLoadManager cache via sub_140383150.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void SaveLoadManager_DumpSaveEntries(void* a, void* b);  // 140383150
extern "C" void* DAT_1431dfb70;
extern "C" BGSSaveLoadManager* DAT_143223e60;  // class: BGSSaveLoadManager (te: singleton (methods retail calls on it + heap scan))
extern "C" char DAT_141843e00[];

// body: MUDCRAB (unmapped/support/Obj375570.cpp)
extern "C" char sub_140375570() {
    struct {
        unsigned long long unk00;
        unsigned char unk08;
    } statusBuf;  // src: GUESS (low) (scratch buffer filled by the cache dump)
    ConsoleLog_PrintLine(g_pConsoleLog, str_DisplaySaveLoadManagerCacheStatus);
    SaveLoadManager_DumpSaveEntries(&pSaveLoadManager->loadedEntries, &statusBuf);
    return 1;
}
