// name: UISaveLoadManager::LoadGame  // src: GUESS (confidence: medium) (takes the save entry of an index and loads it when it may be)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void* UISaveLoadManager_LoadEntry(void* a, void* b);  // 140990d10
extern "C" char DAT_143223e60[];

extern "C" void* sub_140990200(void* object /* src: GUESS (low) */, unsigned int listIndex /* src: GUESS (medium) */) {
    void* saveEntry = 0;
    if (listIndex < *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList((*(char**)pSaveLoadManager)) + 0x10)) {
        unsigned int saveCount = *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList((*(char**)pSaveLoadManager)) + 0x10);
        char* arr = *(char**)BGSSaveLoadManager_GetSaveFileList((*(char**)pSaveLoadManager));
        saveEntry = ((void**)arr)[saveCount - listIndex - 1];
    }
    return UISaveLoadManager_LoadEntry(object, saveEntry);
}
