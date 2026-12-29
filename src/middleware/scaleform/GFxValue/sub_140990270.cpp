// name: UISaveLoadManager::LoadMostRecentGame  // src: GUESS (confidence: medium) (makes the save list new and loads the first one; returns whether there was one)
// sub_140990270: calls sub_140624b40 on a global, returns sub_140624d50 result; if true calls sub_140625850(global, 0xD0000100) and returns 1.
#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143223e60;
extern "C" bool BGSSaveLoadManager_HasMostRecentSaveGame(char* a);  // 140624d50
extern "C" void BGSSaveLoadManager_QueueSaveLoadTask(void* a, unsigned int b);  // 140625850

extern "C" char sub_140990270(void) {
    ((BGSSaveLoadManager*)pSaveLoadManager)->PopulateSaveList();
    if (!BGSSaveLoadManager_HasMostRecentSaveGame((char*)pSaveLoadManager))
        return 0;
    BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xD0000100u);
    return 1;
}
