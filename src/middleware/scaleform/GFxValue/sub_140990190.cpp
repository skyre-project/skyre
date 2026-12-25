// name: SaveEntryByListIndex  // src: GUESS (confidence: low) (the list shows the newest save first, so the index counts from the end; passes the entry to sub_1406145c0)
// Chooses the save at this place of the menu's list. The list starts with the newest save, which is the last one in the manager's array.
#include "global_names.h"  // global names
namespace {
struct SaveGameArray {
    void** items;                       // 00
    unsigned capacity;                  // 08
    unsigned pad0C;                     // 0C
    unsigned count;                     // 10
};
}  // namespace

extern "C" void* DAT_143223e60;  // the BGSSaveLoadManager
extern "C" SaveGameArray* BGSSaveLoadManager_GetSaveFileList(void* saveLoadManager);  // 1406239f0: its saves
extern "C" void BGSSaveLoadFileEntry_SaveGame(void* save);  // 1406145c0

extern "C" void sub_140990190(void*, unsigned listIndex) {
    if (listIndex >= BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)->count)
        return;
    const unsigned count = BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)->count;
    void* save = BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)->items[count - listIndex - 1];
    if (save)
        BGSSaveLoadFileEntry_SaveGame(save);
}
