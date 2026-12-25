// name: Init_SetupAndMarkReady  // src: GUESS (confidence: low) (runs four init calls on self, then sets self+0x18 flag to 1 and returns status)
// sub_140609680: init helper sequence on object a1; sets a1->flag18 = 1, returns sub_140a68250 result.
#include "types/InstalledContent.h"
#include "global_names.h"  // global names
extern "C" void InstalledContent_Reset(InstalledContent*);  // 140609580
extern "C" void BSPlatform_InitContentCatalog_Thunk(void* p);  // 140a68060: retail passes rcx = DAT_1421a36f8 (2026-11-12)
extern "C" void InstalledContent_ScanDataFolder(void*);  // 14060b770
extern "C" long long sub_140a68250(void*, void*, void*);
extern "C" void* DAT_1421a36f8;

extern "C" long long sub_140609680(InstalledContent* self /* src: GUESS (high) */) {
    long long status;  // src: GUESS (low)
    InstalledContent_Reset(self);  // resets self (InstalledContent::Reset)
    BSPlatform_InitContentCatalog_Thunk(g_Main_Init_ptr);
    InstalledContent_ScanDataFolder(self->dataFolderContent);
    status = sub_140a68250(g_Main_Init_ptr, &self->pluginEntries, &self->registeredPluginEntries);  // src: GUESS (low)
    // flag at +0x18 is set last, after the init calls have run
    self->isInitialized = 1;
    return status;  // src: GUESS (low)
}
