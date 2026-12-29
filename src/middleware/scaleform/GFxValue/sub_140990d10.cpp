// name: UISaveLoadManager::LoadEntry  // src: GUESS (confidence: medium) (reads the entry's data, keeps level and experience for the loading screen and loads the file)
// sub_140990d10: if a2 non-null, call sub_1406149f0(a2) twice, copy +0x3c/+0x40/+0x38 into globals, return sub_140625a10(DAT_143223e60, a2).
#include "skd_ints.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "global_names.h"  // global names
extern "C" void BGSSaveLoadManager_PostLoadEntryRequest(void* a, BGSSaveLoadFileEntry* b);  // 140625a10
extern "C" void* DAT_143223e60;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
extern "C" unsigned DAT_1420baf10;

extern "C" long long sub_140990d10(s64 a1, BGSSaveLoadFileEntry* entry /* src: GUESS (medium) */) {
    if (!entry)
        return 0;
    entry->PopulateFileEntryData();
    float x = entry->currentExperience;
    float y = entry->requiredExperience;
    entry->PopulateFileEntryData();
    unsigned v = entry->characterLevel;
    g_noCreationsDownloadedCallback_Run_float = x;
    g_noCreationsDownloadedCallback_Run_float_2 = y;
    g_noCreationsDownloadedCallback_Run_int = v;
    BGSSaveLoadManager_PostLoadEntryRequest(pSaveLoadManager, entry);
    return 0;
}
