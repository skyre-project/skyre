// name: Journal_SystemTab_QuickSave  // src: GUESS (confidence: medium) (when the game can be saved, queues save request 0xF0000200)
// sub_1409a75d0: if sub_1406231f0(DAT_143223e60, true) is nonzero, tail-return sub_140625850(DAT_143223e60, 0xF0000200); else return 0.
#include "global_names.h"  // global names
extern "C" void* DAT_143223e60;
extern "C" char BGSSaveLoadManager_CanSaveGame(void*, bool);  // 1406231f0
extern "C" char BGSSaveLoadManager_QueueSaveLoadTask(void*, unsigned int);  // 140625850

extern "C" char sub_1409a75d0() {
    char r = BGSSaveLoadManager_CanSaveGame(pSaveLoadManager, true);
    if (r)
        return BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xF0000200);
    return r;
}
