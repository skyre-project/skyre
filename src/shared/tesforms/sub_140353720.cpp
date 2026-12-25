// name: ForceSave_Execute  // src: EXE (script command table entry 1420890d0 "ForceSave": its execute function)
// sub_140353720: if byte flag set and sub_1406232f0(global, -1) is true, call sub_140625850(global, 0xF0000080); return 1.
#include "global_names.h"  // global names
extern "C" char DAT_1420b54a0;
struct BGSSaveLoadManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" unsigned char sub_1406232f0(void*, unsigned int);
extern "C" void BGSSaveLoadManager_QueueSaveLoadTask(void*, unsigned int);  // 140625850

extern "C" char sub_140353720() {
    if (bAllowScriptedForceSave_SaveGame && sub_1406232f0(pSaveLoadManager, 0xFFFFFFFFu))
        BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xF0000080u);
    return 1;
}
